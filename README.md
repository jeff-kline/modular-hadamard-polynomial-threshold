# A polynomial threshold for two-sided modular Hadamard matrices

Jeffery Kline

[![Version DOI](https://zenodo.org/badge/DOI/10.5281/zenodo.24767841.svg)](https://doi.org/10.5281/zenodo.24767841)

**Status: version 0.1.0 admitted 2026-12-02.** The [immutable tag](https://github.com/jeff-kline/modular-hadamard-polynomial-threshold/releases/tag/v0.1.0) is archived at [version DOI 10.5281/zenodo.24767841](https://doi.org/10.5281/zenodo.24767841). The [concept DOI](https://doi.org/10.5281/zenodo.24767840) identifies all versions. Admission follows the project's [public research standard](https://jeff-kline.github.io/posts/research-program/index.html). Independent expert review is pending. See the [admission record](ADMISSION.md).

[Read the paper](paper/main.pdf) · [LaTeX source](paper/main.tex) · [Admission record](ADMISSION.md)

A Hadamard matrix is a square matrix of 1s and −1s whose distinct rows are orthogonal. In a modular Hadamard matrix their dot products need only be divisible by a given modulus. Kuperberg conjectured which sizes would work for each prime modulus once the size was large enough. Recent work proved that, for every fixed modulus, a simple arithmetic test decides which large sizes work, but it gave no polynomial bound valid for all moduli. This paper shows that the test is exact for every size beyond a fixed power of the modulus. It also constructs the matrices so that their columns satisfy the same condition.

## What is new

1. **One polynomial for all moduli.** Earlier results gave thresholds for individual moduli and estimates for particular families. Write $M=2^a m$ with $m$ odd. At every order $n\ge CM^{212}$, a two-sided matrix exists exactly when $\gcd(4,M)$ divides $n$ and $n$ is a sum of $\gcd(n,4)$ squares modulo $m$. When $a\le1$, $Cm^{93}$ suffices. The absolute constant is effective if the cutoff in Beth’s theorem on mutually orthogonal Latin squares is effective.
2. **Rows and columns at the same order.** The usual definition asks only for the row identity. When the order is invertible modulo the modulus, the column identity follows by inversion. Yum proved both at modulus 256 and exhibited a matrix separating the two conditions there. The present construction proves both identities even when the order and modulus share a prime.
3. **A seed for the twice-odd orders.** The projective-plane complement and normalized core come from Kline’s earlier construction and Lee–Szöllősi’s direct sum. Choosing the core order gives a seed with half-order $-2$ modulo $m$ while avoiding specified auxiliary primes. Together with an identity multiplier this supplies both mixed quadratic-character patterns at 3 and 5.
4. **A prescribed square of signs.** Wallis and Craigen embedded prescribed signs in ordinary Hadamard matrices at a suitable host order. Yum’s enlargement inserts a matrix into selected positions. The two-sided form retains a copy of the entire earlier matrix. For each fixed odd modulus $m$ and all sufficiently large orders $n$ passing the test, any prescribed square of signs of side $k\le c_m n^{1/4}$ occurs in a matrix of that order.
5. **Lower bounds on the threshold.** Applying Kuperberg’s small-order obstruction gives a lower bound of $2m+2$ for odd orders for infinitely many odd $m$. For orders twice an odd number, the cutoff is at least $2m-3$ for every odd $m\ge5$. At a multiple of four, any individual failure would also rule out an ordinary Hadamard matrix at that order.
6. **A conditional improvement.** Substituting the least-prime estimate under the generalized Riemann hypothesis for Dirichlet L-functions gives $CM^{51}$ for all moduli. The qualification on Beth’s cutoff still applies.

The [dated comparison](audit/prior-art.md) records the scope of the priority search.

## Prior work and credit

* Marrero and Butson introduced modular Hadamard matrices. Lee and Szöllősi classified orders modulo five and used direct sums of designs. [Marrero–Butson](https://doi.org/10.1016/0097-3165(73)90073-3) · [Lee–Szöllősi](https://doi.org/10.1002/jcd.21369)
* Kuperberg formulated the prime-modulus conjecture, proved cases, and gave the small-order obstruction used here. [Kuperberg](https://doi.org/10.1002/jcd.21522)
* Kline’s previous release gave effective thresholds for several families. Its Theorems C and E bound the logarithm of the threshold for odd primes and powers of two. Theorem F gives computable thresholds for two further composite families. [Previous release](https://doi.org/10.5281/zenodo.24421216)
* Mark Marosi gives fixed-modulus existence and propagation results, an identity multiplier and a reconstruction of the Xia–Paley starter. The appendix uses the difference sets of Xia, Xia, Seberry and Zuo and the Seberry–Yamada product. [Marosi](https://github.com/Mapika/math/tree/cb907381a2dcf27708f9b22225be7be02b8c8b1e) · [Xia and coauthors](https://ajc.maths.uq.edu.au/pdf/32/ajc_v32_p061.pdf)
* The work of 4ndrxxs gives the local square-count obstruction and progression constructions, including affine nets and Paley–Frobenius enlargement. Combined with Marosi’s propagation theorem, these give the eventual row classification at fixed modulus. [4ndrxxs](https://github.com/4ndrxxs/kuperberg-modular-hadamard/tree/ba8b1fce8eae1cd6b6c0a8018aa4df210af98555)
* Yum’s two-field character matrix and sparse weighing enlargement supply the increment in Section 3. [Yum, version 2](https://doi.org/10.5281/zenodo.24743367)

## Verification

| Result | Evidence |
|---|---|
| Full classification and unconditional thresholds | Paper proof, using the named external theorems |
| Prescribed submatrices | Paper proof, Corollary 7.2 |
| Exponent 51 | Paper proof conditional on Dirichlet GRH |
| Order 1706 modulo 15 | All row and column pairs checked directly |
| Orders 442 and 986 modulo 15 | Separate finite examples from periodic pairs, checked in both orientations |
| Singular orders 348 and 20997 modulo 21 | Both Gram identities checked using the factored construction and literal controls |

Run `make verify` to reproduce the exact examples and `make paper` to build the reading copy. The [verification record](VERIFICATION.md) identifies the dependencies and expected output. [Proof reviews and dispositions](audit/review.md) record the internal checks. The numerical cutoff in Beth’s theorem and outside expert review remain open.

## Citation

Jeffery Kline, *A polynomial threshold for two-sided modular Hadamard matrices*, version 0.1.0, [doi:10.5281/zenodo.24767841](https://doi.org/10.5281/zenodo.24767841). See the [citation metadata](CITATION.cff) and [correction policy](CORRECTIONS.md).
