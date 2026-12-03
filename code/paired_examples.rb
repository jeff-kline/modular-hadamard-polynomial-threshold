# Pinned Marosi masks; a set bit is a negative sign. See VERIFICATION.md for data provenance.
pairs = {
  13 => [0x24453f, 0x18d22b],
  29 => [0x314941e23447ff, 0x14b464532826687],
  37 => [0x1c0d56efd06f0c113d2, 0x122b8f2c12842731356],
  41 => [0x29c7a8bf9b07ddbda9806, 0x2511d0b98a76493cf1412],
  101 => [0x1cacda7e1bd1b7588651684f18562041f5927aec74c57f4ba14,
          0x3060236304a0ef70374545dccb0becd122f0a53828c1233dbda]
}
pairs.each do |r, masks|
  size = 2*r
  (1...size).each do |shift|
    value = masks.sum do |mask|
      (0...size).sum { |i| mask[i] == mask[(i+shift) % size] ? 1 : -1 }
    end
    raise "Autocorrelation failed at #{size}, #{shift}" unless value.zero?
  end
end
puts "Five periodic pairs passed all #{pairs.keys.sum { |r| 2*r-1 }} nonzero shifts"

def verify_gram(words, modulus)
  order = words.size
  words.each_with_index do |word, i|
    i.times do |j|
      distance = (word ^ words[j]).to_s(2).count("1")
      raise "Gram failed at #{i}, #{j}" unless ((order-2*distance) % modulus).zero?
    end
  end
end

# Directly build two actual opposite-sign examples at m=15, including each transpose.
modulus = 15
[13, 29].each do |r|
  a, b = pairs.fetch(r)
  labels = modulus+2
  size = 2*r
  order = size * labels
  rows = Array.new(order, 0)
  columns = Array.new(order, 0)
  order.times do |i|
    ri, x = i.divmod(labels)
    row_block, p = ri.divmod(r)
    order.times do |j|
      cj, y = j.divmod(labels)
      col_block, q = cj.divmod(r)
      # In the original order 4r the two orbit labels are indices q and q+r.
      delta = (q-p + (x==y ? 0 : r)) % size
      bit = if row_block.zero?
              col_block.zero? ? a[delta] : b[delta]
            else
              col_block.zero? ? 1-b[(-delta) % size] : a[(-delta) % size]
            end
      if bit == 1
        rows[i] |= 1 << j
        columns[j] |= 1 << i
      end
    end
  end
  verify_gram(rows, modulus)
  verify_gram(columns, modulus)
  puts "Order #{order}, residue #{order % modulus} mod #{modulus}: both Grams passed #{order*(order-1)/2} pairs each"
end
