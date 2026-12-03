#include <algorithm>
#include <cstdint>
#include <cstdlib>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

using Signs = std::vector<std::vector<int8_t>>;
using Dots = std::vector<std::vector<int>>;
constexpr int modulus = 21;

template<class Function> Signs square(int n, Function entry) {
    Signs out(n, std::vector<int8_t>(n));
    for (int i=0; i<n; ++i)
        for (int j=0; j<n; ++j) {
            int s=entry(i,j);
            if (s != 1 && s != -1) throw std::runtime_error("non-sign");
            out[i][j]=s;
        }
    return out;
}

Signs transpose(const Signs& a) {
    return square(a.size(), [&](int i,int j) {return a[j][i];});
}

// Every dot is computed from actual signs, using the Hamming distance.
Dots gram(const Signs& a) {
    const int n=a.size(), words=(n+63)/64;
    std::vector<std::vector<uint64_t>> bits(n,std::vector<uint64_t>(words));
    for (int i=0; i<n; ++i)
        for (int j=0; j<n; ++j)
            if (a[i][j]<0) bits[i][j/64] |= uint64_t(1)<<(j%64);
    Dots g(n,std::vector<int>(n,n));
    for (int i=0; i<n; ++i)
        for (int j=0; j<i; ++j) {
            int d=0;
            for (int w=0; w<words; ++w)
                d+=__builtin_popcountll(bits[i][w]^bits[j][w]);
            g[i][j]=g[j][i]=n-2*d;
        }
    return g;
}

std::vector<int> character(int p) {
    std::vector<int> chi(p,-1);
    chi[0]=0;
    for(int i=1;i<p;++i) chi[i*i%p]=1;
    return chi;
}

Signs word(int a,int b) {
    auto outer=character(a), inner=character(b);
    return square(a*b,[&](int i,int j) {
        if(i==j) return 1;
        if(i/b==j/b) return inner[(j%b-i%b+b)%b];
        return outer[(j/b-i/b+a)%a];
    });
}

Signs paley24() {
    auto chi=character(23);
    return square(24,[&](int i,int j) {
        if (i==j || i==0) return 1;
        if (j==0) return -1;
        return chi[(j-i+23)%23];
    });
}

// Three parallel classes on F_27^2 use only the additive group F_3^3.
int subtract27(int x,int y) {
    int difference=0;
    for(int place: {1,3,9}) difference+=place*((x/place%3-y/place%3+3)%3);
    return difference;
}
Signs net729() {
    return square(729,[](int i,int j) {
        if(i==j) return 1;
        int x=i/27,y=i%27,u=j/27,v=j%27;
        return x==u || y==v || subtract27(x,y)==subtract27(u,v) ? -1 : 1;
    });
}

struct Witness {
    Signs f,p,w;
    int marked_row,marked_column;

    int h() const {return f.size()*p.size();}
    int n() const {return h()+w.size()-1;}
    int original(int i,int j) const {
        const int k=p.size();
        return f[i/k][j/k]*p[i%k][j%k];
    }
    int old_index(int i,int mark) const {
        if(i<(int)w.size()) return mark;
        int j=i-w.size();
        return j+(j>=mark);
    }
    int entry(int i,int j) const {
        int s=original(old_index(i,marked_row),old_index(j,marked_column));
        return i<(int)w.size() && j<(int)w.size() ? s*w[i][j] : s;
    }
    Witness transposed() const {
        return {transpose(f),transpose(p),transpose(w),marked_column,marked_row};
    }
};

struct Report {
    int largest=0;
    uint64_t pairs=0;
    void off(int d) {
        if(d%modulus) throw std::runtime_error("nonzero Gram residue: "+std::to_string(d));
        largest=std::max(largest,std::abs(d));
        ++pairs;
    }
};

// Split each line at the end of the expanded cell. The remainder is a row
// of F tensor P with the marked column deleted. Its exact dot is the product
// of factor dots minus the deleted single product.
Report check(const Witness& m) {
    const int v=m.w.size(), k=m.p.size(), h=m.h(), n=m.n();
    const int r=m.marked_row, c=m.marked_column;
    const Dots f=gram(m.f), p=gram(m.p), w=gram(m.w);
    const auto full=[&](int i,int j) {return f[i/k][j/k]*p[i%k][j%k];};
    std::vector<int> cell(h), sums(v);
    for(int i=0;i<h;++i) cell[i]=m.original(i,c);
    for(int i=0;i<v;++i) for(int s:m.w[i]) sums[i]+=s;
    for(int i=0;i<h;++i)
        if(full(i,i)-cell[i]*cell[i]+v!=n) throw std::runtime_error("old norm");
    for(int i=0;i<v;++i)
        if(full(r,r)-1+w[i][i]!=n) throw std::runtime_error("copied norm");
    Report result;
    for(int i=0;i<v;++i) for(int j=0;j<i;++j)
        result.off(w[i][j]+full(r,r)-1);
    for(int i=0;i<h;++i) if(i!=r) {
        for(int j=0;j<v;++j)
            result.off(full(i,r)+cell[i]*cell[r]*(sums[j]-1));
        for(int j=0;j<i;++j) if(j!=r)
            result.off(full(i,j)+(v-1)*cell[i]*cell[j]);
    }
    if(result.pairs!=uint64_t(n)*(n-1)/2) throw std::runtime_error("pair count");
    return result;
}

void verify(const Witness& m,bool dense) {
    int n=m.n();
    for(bool columns: {false,true}) {
        Witness oriented=columns ? m.transposed() : m;
        Report got=check(oriented);
        if(dense) {
            auto raw=square(n,[&](int i,int j) {return oriented.entry(i,j);});
            Dots g=gram(raw);
            Report independent;
            for(int i=0;i<n;++i) for(int j=0;j<i;++j) independent.off(g[i][j]);
            if(independent.largest!=got.largest) throw std::runtime_error("dense disagreement");
        }
        // Cross-check the emitter on all three kinds of line pair, including
        // both sides of the marked block and the final row/column.
        int v=oriented.w.size();
        std::vector<int> sample{0,1,v-1,v,v+1,n-1};
        for(int i:sample) for(int k:sample) if(k<i) {
            int literal=0;
            for(int j=0;j<n;++j) literal+=oriented.entry(i,j)*oriented.entry(k,j);
            if(literal%modulus) throw std::runtime_error("emitted signs disagree");
        }
        int before=0,after=0;
        for(int j=0;j<n;++j) {
            int product=oriented.entry(0,j)*oriented.entry(1,j);
            before+=product;
            after+=(j==0 ? -product : product);
        }
        if(before%modulus || after%modulus==0) throw std::runtime_error("mutation control");
        std::cout<<"n="<<n<<(columns ? " columns" : " rows")
                 <<" pairs="<<got.pairs<<" max_abs_dot="<<got.largest
                 <<" flip(0,0)_pair(0,1)="<<before<<"->"<<after<<"\n";
    }
}

int main(int argc,char** argv) {
    auto padding=[](int k){return square(k,[](int i,int j){return i==j ? -1 : 1;});};
    Witness small{paley24(),padding(4),word(23,11),0,1};
    Witness odd{net729(),padding(25),word(47,59),0,26};
    if(argc==3 && std::string(argv[1])=="--emit") {
        std::string order=argv[2];
        if(order!="348" && order!="20997") return 2;
        const Witness& m=order=="348" ? small : odd;
        for(int i=0;i<m.n();++i) {
            std::string row(m.n(),'+');
            for(int j=0;j<m.n();++j) if(m.entry(i,j)<0) row[j]='-';
            std::cout<<row<<'\n';
        }
        return 0;
    }
    if(argc!=1) return 2;
    verify(small,true);
    verify(odd,false);
}
