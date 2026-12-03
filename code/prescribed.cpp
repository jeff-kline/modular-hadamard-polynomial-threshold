// Full Gram checks for the padding factor, the tensor starter, and one enlargement.
// Matrix entries are reconstructed as signs; the checker uses Hamming distances.
#include <cstdint>
#include <iostream>
#include <numeric>
#include <stdexcept>
#include <vector>

using Matrix = std::vector<std::vector<int>>;
using Word = std::uint64_t;

void require(bool condition, const char* message) {
    if (!condition) throw std::runtime_error(message);
}

int character(int difference, int prime) {
    int residue = (difference % prime + prime) % prime;
    if (residue == 0) return 0;
    for (int x = 1; x <= prime / 2; ++x)
        if (x * x % prime == residue) return 1;
    return -1;
}

Matrix paley(int prime) {
    Matrix h(prime + 1, std::vector<int>(prime + 1, 1));
    for (int i = 1; i <= prime; ++i) {
        h[i][0] = -1;
        for (int j = 1; j <= prime; ++j)
            if (i != j) h[i][j] = character(j - i, prime);
    }
    return h;
}

Matrix padding(const Matrix& pattern, int m, int extra_columns) {
    int k = pattern.size(), a = m * k, b = m * (k + extra_columns);
    int j = 4 + a + b;
    Matrix f(j, std::vector<int>(j, 1));
    const int v[] = {1, 1, -1, -1};
    for (int i = 0; i < j; ++i) f[i][i] = -1;
    for (int col = 0; col < b; ++col) {
        int c = 4 + a + col;
        for (int i = 0; i < 4; ++i) {
            f[i][c] = -v[i];
            f[c][i] = v[i];
        }
        for (int row = 0; row < a; ++row) {
            int value = col / m < k ? pattern[row / m][col / m] : 1;
            f[4 + row][c] = value;
            f[c][4 + row] = -value;
        }
    }
    return f;
}

template<class Entry>
void check_grams(int n, int m, Entry entry) {
    int width = (n + 63) / 64;
    using Packed = std::vector<std::vector<Word>>;
    Packed rows(n, std::vector<Word>(width)), cols = rows;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            int sign = entry(i, j);
            require(sign == 1 || sign == -1, "non-sign entry");
            if (sign < 0) {
                rows[i][j / 64] |= Word(1) << (j % 64);
                cols[j][i / 64] |= Word(1) << (i % 64);
            }
        }
    }
    // Every diagonal dot is n because every entry is a sign.
    for (const auto* orientation : {&rows, &cols}) {
        const auto& packed = *orientation;
        for (int i = 1; i < n; ++i) {
            for (int j = 0; j < i; ++j) {
                int distance = 0;
                for (int w = 0; w < width; ++w)
                    distance += __builtin_popcountll(packed[i][w] ^ packed[j][w]);
                require((n - 2 * distance) % m == 0, "Gram mismatch");
            }
        }
    }
}

void check_pipeline(const Matrix& seed, int m, int outer, int inner,
                    int extra_columns, int mask, int expected_target) {
    int h = seed.size(), k = 2;
    Matrix x(k, std::vector<int>(k));
    for (int i = 0; i < k; ++i)
        for (int j = 0; j < k; ++j)
            x[i][j] = mask & (1 << (k * i + j)) ? -1 : 1;
    const Matrix f = padding(x, m, extra_columns);
    int j = f.size(), old_order = h * j;
    int copies = outer * inner, increment = copies - 1;
    int n = old_order + increment;
    require(n == expected_target && increment % (4 * m) == 0, "wrong order or period");
    require((4 * h - n) % m == 0 && (n - inner - 1) % m == 0, "uncalibrated weight-one mark");
    require(increment % 3 == 0 && increment % 9 != 0 && std::gcd(n, m) == 3,
            "wrong singular valuation");
    if (m == 15) {
        require(increment % 25 == 0 && (h * (j + m) - n) % 25 != 0,
                "missing nonsingular prime-power control");
    }
    auto old = [&](int row, int col) { return seed[row / j][col / j] * f[row % j][col % j]; };
    check_grams(h, m, [&](int r, int c) { return seed[r][c]; });
    check_grams(j, m, [&](int r, int c) { return f[r][c]; });
    check_grams(old_order, m, old);
    // Inflate old row zero and column one, whose intersection carries +1.
    require(old(0, 1) == 1, "missing mark");
    auto enlarged = [&](int row, int col) {
        if (row < copies && col >= 1 && col <= copies) {
            int u = row, v = col - 1;
            if (u / inner != v / inner) return character(v / inner - u / inner, outer);
            if (u == v) return 1;
            return character(v % inner - u % inner, inner);
        }
        int r = row < copies ? 0 : row - increment;
        int c = col == 0 ? 0 : (col <= copies ? 1 : col - increment);
        return old(r, c);
    };
    check_grams(n, m, enlarged);
    auto retained_row = [&](int r) { return r == 0 ? 0 : r + increment; };
    auto retained_col = [&](int c) { return c <= 1 ? c : c + increment; };
    for (int r = 0; r < old_order; ++r)
        for (int c = 0; c < old_order; ++c)
            require(enlarged(retained_row(r), retained_col(c)) == old(r, c),
                    "old matrix not recovered");
    for (int r = 0; r < k; ++r)
        for (int c = 0; c < k; ++c)
            require(enlarged(retained_row(4 + r * m), retained_col(4 + k * m + c * m)) == x[r][c],
                    "prescribed pattern lost");
}

int main() {
    const Matrix three(3, std::vector<int>(3, 1));
    for (int mask = 0; mask < 16; ++mask)
        check_pipeline(three, 3, 11, 11, 1, mask, 177);
    std::cout << "m=3, orders 3 x 19 = 57 -> 177, all 16 patterns, both Grams and recovered entries passed\n";
    check_pipeline(paley(47), 15, 191, 11, 0, 2, 5172);
    std::cout << "m=15, orders 48 x 64 = 3072 -> 5172, D=2100, gcd(n,15)=3, "
                 "wrong lift rejected modulo 25, both Grams and recovered entries passed\n";
}
