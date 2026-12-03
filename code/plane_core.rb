require 'prime'

# Direct full binary row and column Grams, independent of the displayed block proof.
def verify_matrix(size, modulus)
  rows = Array.new(size, 0)
  columns = Array.new(size, 0)
  size.times do |i|
    size.times do |j|
      sign = yield(i, j)
      raise 'non-sign entry' unless sign.abs == 1
      if sign.negative?
        rows[i] |= 1 << j
        columns[j] |= 1 << i
      end
    end
  end
  [rows, columns].each do |words|
    words.each_with_index do |word, i|
      i.times do |j|
        dot = size-2*(word ^ words[j]).to_s(2).count('1')
        raise "nonzero residue at #{i}, #{j}" unless (dot % modulus).zero?
      end
    end
    corrupt_dot = size-2*((words[0] ^ 1) ^ words[1]).to_s(2).count('1')
    raise 'sign-flip control failed' if (corrupt_dot % modulus).zero?
  end
  puts "m=#{modulus}, order=#{size}, #{size*(size-1)/2} pairs passed in each Gram"
end

def paley(q)
  squares = (1...q).map { |x| x*x % q }.to_h { |x| [x, true] }
  Array.new(q+1) do |i|
    Array.new(q+1) do |j|
      if i.zero?
        1
      elsif j.zero?
        -1
      elsif i == j || squares[(j-i) % q]
        1
      else
        -1
      end
    end
  end
end

m = 15
z = 29
ell = 43
external = 4*11*523
projective_size = z*z+z+1
raise unless (z*(z+1)+4*(ell+1)).gcd(external) > 2
padding = (4..100).step(m).find { |j| (z*(z+1)+(ell+1)*j).gcd(external) == 2 }
raise unless padding == 19
plane = (0...z).flat_map { |x| (0...z).map { |y| [1,x,y] } }
plane.concat((0...z).map { |x| [0,1,x] })
plane << [0,0,1]
raise unless plane.size == projective_size
ordinary = paley(ell)
raw = lambda do |i,j|
  a,b = i.divmod(padding)
  c,d = j.divmod(padding)
  ordinary[a][c] * (b==d ? -1 : 1)
end
core_size = (ell+1)*padding-1
h = projective_size+core_size
raise unless h%4 == 2 && (h/2)%m == (-2)%m
verify_matrix(h, m) do |i,j|
  if i < projective_size && j < projective_size
    x,y,w = plane[i]
    a,b,c = plane[j]
    (x*a+y*b+w*c)%z == 0 ? -1 : 1
  elsif i >= projective_size && j >= projective_size
    a = i-projective_size+1
    b = j-projective_size+1
    raw.call(a,b)*raw.call(a,0)*raw.call(0,b)*raw.call(0,0)
  else
    1
  end
end

# The identity multiplier, tested on an even seed independently of the splice.
small_seed = [[1,1],[1,-1]]
u = m+2
verify_matrix(2*u, m) do |i,j|
  a,r = i.divmod(2)
  b,c = j.divmod(2)
  a == b ? (r.zero? ? small_seed[1][c] : -small_seed[0][c]) : small_seed[r][c]
end

# At the first modulus outside the five-prime Golay guarantee, parameters only.
m = 866_442_135
z = 12_130_189_889
ell = 103_106_614_063
raise unless Prime.prime?(z) && Prime.prime?(ell)
odd_part = z+1
odd_part /= 2 while odd_part.even?
raise unless z%4 == 1 && (z+1)%m == 0 && ell%4 == 3 && (ell+2)%odd_part == 0
h = z*(z+1)+4*(ell+1)
raise unless h%4 == 2 && (h/2)%m == m-2
raise unless ((h/2)*(m+2))%m == m-4
puts "m=#{m}, seed order=#{h}, half-order classes #{m-2} and #{m-4} (arithmetic only)"
