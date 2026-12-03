# Verification

The paper builds with pdfTeX, LaTeX and the standard packages named in the source. Run from the release root:

~~~sh
make verify
make paper
shasum -a 256 -c MANIFEST.sha256
~~~

The build uses a fixed PDF timestamp and two LaTeX passes, including from an empty auxiliary directory. The reference environment was pdfTeX 3.141592653-2.6-1.40.22 (TeX Live 2021/MacPorts). For exact PDF-byte reproduction use the same TeX installation. The PDF supplied with the release has 16 pages.

Archived PDF SHA-256: `5d42a562efcb288f291dc812d14d137c71b00ba7b06e642dfdc9d0f3ef9dfec7`.

The finite checks require Ruby with its standard prime library and a C++17 compiler. Each target compares its output to the pinned text in `evidence/`. Run the verifier from a clean extraction. The manifest pins the checkers and expected outputs as well as the paper.

* `plane_core.rb` constructs the order-1706 example modulo 15, checks every unordered pair of rows and columns using packed signs, and checks that a one-entry mutation is detected. It also checks the identity multiplier at order 34. Its largest-modulus check concerns parameters.
* `paired_examples.rb` checks the five periodic input pairs and every row and column pair at orders 442 and 986 modulo 15. These examples illustrate the earlier periodic-pair route. The classification proof uses the plane and core. The masks are mathematical data used by [Marosi](https://github.com/Mapika/math/blob/cb907381a2dcf27708f9b22225be7be02b8c8b1e/Unsolved/Papers/HadamardGolayData.lean). See also the [periodic Golay dataset](https://doi.org/10.5281/zenodo.12792345).
* `singular.cpp` verifies singular examples modulo 21 at orders 348 and 20997 in both orientations. It computes integer dot products from the factors, checks literal entries and tests a one-entry corruption. At order 348 it also compares all products directly. The optional `build/singular --emit 348` writes the complete smaller matrix as signs.

The proof treats Beth’s asymptotic theorem, the stated prime estimates, and the other named published theorems as external mathematical inputs. Finite examples do not establish the asymptotic conclusion.

GitHub’s Markdown renderer recognized all 20 inline mathematical expressions in the candidate README. The 16-page PDF has embedded Type 1 fonts, and the author name, ligatures and accented names were checked in extracted text.

Living PDF with the version DOI in its title block, SHA-256 `7ba4832f6a741fe8c1fe3e4c7a928c8929264641f1770625fbc7f474db16402e`.
