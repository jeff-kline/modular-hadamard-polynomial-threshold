# Admission record

**Version 0.2.0 release candidate, 3 December 2026. Current verdict: NOT YET ADMITTED.** The author approved the local freeze with the Marrero–Butson credit in the README. P1 and A1 passed the bounded priority and claim checks. R1 is partial pending public release and archival verification. See the [priority comparison](audit/prior-art.md), [proof review](audit/review.md) and [verification record](VERIFICATION.md).

## Archived first edition

Current verdict: ADMITTED (2 December 2026, Chicago).

Jeffery Kline. *A polynomial threshold for two-sided modular Hadamard matrices*, version 0.1.0.

* [Immutable v0.1.0 release](https://github.com/jeff-kline/modular-hadamard-polynomial-threshold/releases/tag/v0.1.0), commit `139acf558ca013acb1f4a37b6afdf0c855c93da1`.
* [Version DOI 10.5281/zenodo.24767841](https://doi.org/10.5281/zenodo.24767841). [Concept DOI 10.5281/zenodo.24767840](https://doi.org/10.5281/zenodo.24767840). [Zenodo record](https://zenodo.org/records/24767841).
* [Public Work listing](https://jeff-kline.github.io/#project-modular-hadamard-polynomial-threshold), site commit `e29eec4d4e9b8a3e3870d8e4c029d342abe8b141`.
* [Public research standard](https://jeff-kline.github.io/posts/research-program/index.html). Admission is a project stewardship decision. Independent expert review remains pending.

## Gate decisions

| Gate | Decision | Evidence |
|---|---|---|
| P1, prior work | PASS, bounded comparison | [Dated prior-work record](audit/prior-art.md) and [index searches](audit/indices.md). Closest GitHub heads rechecked on the day of the freeze. The paper distinguishes the existing qualitative classification and earlier fixed-modulus bounds from a polynomial threshold uniform over all moduli. |
| A1, claim consistency | PASS | [Mathematical review and dispositions](audit/review.md), author-approved prose, two-sided scope, prior-work credit, and Beth qualification. |
| R1, reproduction and archive | PASS | Clean build and exact checks, tracked-file manifest, downloadable version DOI, archived-state verification, and public site and repository readback. [Verification](VERIFICATION.md) · [Corrections](CORRECTIONS.md) |

## Archive verification

Zenodo recorded the release on 3 December 2026 UTC, the evening of 2 December in Chicago. The metadata identify Jeffery Kline, the paper title and tag, a public software bundle containing the paper and checks, and the GPL-3.0-only license. DataCite links the version and concept identifiers. The public ZIP downloaded from Zenodo equals both copies independently fetched from GitHub’s tagged zipball endpoint. The archived-state audit passed all 11 checks, including the 19-file manifest.

| Representation | Size in bytes | SHA-256 |
|---|---:|---|
| GitHub tag zipball and public Zenodo file `jeff-kline/modular-hadamard-polynomial-threshold-v0.1.0.zip` | 394328 | `fca8dcfc3c3786269c910e0c87ff530276d5ada687eb16c2e8b16e55de264d69` |
| Local deterministic git archive, prefix `modular-hadamard-polynomial-threshold-0.1.0/` | 393678 | `c6e55adbff50e767112ffc01d9ced0fdcedba0d3ed1bb3063b20e75b4aab2166` |

Zenodo’s file checksum is MD5 `b4e8bc097152b986eb0a6591cef8f8dc`. The tag preserves the prepublication README and CFF. The living repository adds the DOI and admission status. Its paper adds the version DOI to the title block.

Beth’s uniform effective cutoff has not been established in this review. The theorem states the dependency. A dated search can miss related work, and corrections to scope or attribution will follow the published correction policy.
