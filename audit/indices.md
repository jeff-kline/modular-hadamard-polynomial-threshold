# Literature-index freeze, 2 December 2026 (America/Chicago)

Scope: Candidate repository `modular-hadamard-polynomial-threshold_release`. At inspection main had no commits, and LICENSE, README.md, code/, paper/ were untracked. Read the August 2026 public standard. This is one bounded prior-art lane; other lanes own GitHub manuscript comparisons, proof, release mechanics, and final gate decisions.

## Findings and credit

- Kuperberg, Conjecture 5.1, states the eventual prime-modulus row criterion; the paper proves particular cases and conditional results. Lee–Szöllősi classify modulus five and use direct sums. Both papers were read at the relevant statements. [Kuperberg](https://arxiv.org/abs/1409.0148) and [Lee–Szöllősi](https://arxiv.org/abs/1307.1981).
- Yum's *Modular Hadamard matrices modulo 256 of every order divisible by four*, v2, December 2, gives both Gram congruences at every positive order divisible by four for M=256, hence many singular orders. It also gives a row-only counterexample at order 256 and the sparse weighing inflation at M=256. The deposited TeX of the introduction, two-sided composition theorem and sparse weighing proposition was inspected. Give explicit credit for known two-sided singular existence. This is a stronger fixed-modulus all-orders conclusion, while the candidate ranges over all moduli with one polynomial threshold. [Versioned deposit](https://doi.org/10.5281/zenodo.24743367).
- Y. C. D. Li's late-November *Hadamard Matrices Modulo 128 and 256 at Every Order Divisible by Four* announces row-only all-orders existence at these two fixed moduli. The first public abstract displays exactly one Gram. Versions 1 and 2 both list restricted files. This is an announcement verified at abstract level. [November 27](https://doi.org/10.5281/zenodo.24590879), [November 28](https://doi.org/10.5281/zenodo.24615257).
- Shalom Eliahou's *An update on modular Hadamard matrices* gives M=64 at orders 4L with L ≡ 3 (mod 16) or 7 (mod 32); Eliahou's earlier paper constructs the single order 668. Egan, Kotsireas, London and Ó Catháin §5.4 reports a later all-orders M=64 announcement on the basis of personal communication. Kulhandjian constructs an explicit half-flip M=32 family at L ≡ 3 (mod 8); Eliahou and Kervaire had already established existence at M=32 for every multiple of four. These results address fixed even moduli. [Eliahou 2026](https://doi.org/10.1007/s10801-026-01544-5), [2025 paper](https://ajc.maths.uq.edu.au/pdf/93/ajc_v93_p422.pdf), [survey](https://arxiv.org/abs/2610.27175), [Kulhandjian](https://arxiv.org/abs/2609.25543), [Eliahou–Kervaire](https://doi.org/10.1002/jcd.1007).
- Embedding arbitrary prescribed entries in *some* ordinary Hadamard matrix has classical antecedents. W. D. Wallis embeds a binary square of side s into an ordinary Hadamard host of order h², where h is the least ordinary Hadamard order ≥s (publisher abstract, using binary encoding). R. Craigen subsequently treats rectangular matrices; verified publication identity and title, no further bound ascribed here. T. S. Michael studies minimum host order for an all-ones rectangle. Corollary 7.2 prescribes the host order at *each* sufficiently large admissible n at fixed odd modulus, as well as the signs, and lets the pattern side grow. The selected rows and columns can differ. Credit Wallis and Craigen near the corollary or in prior work. [Wallis](https://doi.org/10.1080/03081088608817732), [Craigen](https://doi.org/10.1080/03081089108818059), [author's publication list](https://server.math.umanitoba.ca/~craigen/PWP/), [Michael](https://doi.org/10.1002/jcd.20063).
- Beth's original bibliography is correct, 53 (1983), 284–288. Both the publisher and PDF URL delivered a subscription preview, so effectiveness of the original sieve constants has not been established by this check. Wocjan and Beth §4 attribute the asymptotic exponent 1/14.8 to Beth. An absolute factor in the lower bound and the initial finite interval can be absorbed in the paper's absolute C₀; this gives at least m MOLS once z≥C₀m^14.8. Chang Yanxun (1996), p. 218, specifically records the lack of an explicit start to the r^14.8 bound and proves a different effective exponential estimate. Failure to locate a numerical cutoff is not a theorem of ineffectivity. Retain the candidate's conditional effectiveness language and do not assign a numerical C. [Beth](https://doi.org/10.1007/BF02941326), [Wocjan–Beth](https://arxiv.org/abs/quant-ph/0407081), [Chang](https://combinatorialpress.com/article/jcmcc/Volume%20021/vol-21-paper%2016.pdf).
- Within the searched corpus I found no result stating an absolute-polynomial threshold across all M for the two-sided criterion, or the fixed-odd-modulus pointwise pattern result. This observation establishes no global priority; index coverage is incomplete for GitHub-only work and deposit indexing can lag.

## Reproducible searches

All endpoints below were contacted December 2, 2026 local time. Full title inventories appear below; records are linked by DOI or arXiv. OpenAlex returned 5 citations to Kuperberg and 10 to Lee–Szöllősi. Semantic Scholar returned 5 and 9 records, the latter with a repeated title/DOI. The two databases differ in their coverage. Different title spellings and duplicate preprint/journal records are retained where returned.

- arXiv API exact `all:"modular Hadamard"` (3); `ti:Hadamard AND (ti:modular OR ti:modulo)` (5); `ti:Hadamard AND submittedDate:[202611010000 TO 202612022359]` (20); `(au:Marosi OR au:Yum OR au:Kline) AND (ti:Hadamard OR abs:Hadamard)` (0). Also inspected the all-fields web UI search `modular Hadamard` (26), sorted newest announcement first. The exact-phrase set and genuine period-matrix results of the broader all-fields results were Kulhandjian, Kuperberg, and Lee–Szöllősi. [arXiv UI](https://arxiv.org/search/?query=modular+Hadamard&searchtype=all&order=-announced_date_first&size=50).
- arXiv math.CO/recent?show=2000 supplied 490 titles spanning November 25–December 2, including 91 listed December 2 and 180 December 1; case-insensitive Hadamard returned no matches on that page. The separate December monthly listing returned an empty update notice; the recent listing and the date-tagged API worked. [Recent listing](https://arxiv.org/list/math.CO/recent?show=2000).
- Crossref general `query.title=modular Hadamard matrices`, first 50; Journal of Combinatorial Designs ISSN 1520-6610 `query.title=modular Hadamard`, first 15. Ranked results include unrelated works, all titles below. [Crossref](https://api.crossref.org/works?query.title=modular%20Hadamard%20matrices&rows=50&select=title,DOI), [journal-specific results](https://api.crossref.org/journals/1520-6610/works?query.title=modular%20Hadamard&rows=15&select=title,DOI).
- OpenAlex by anchor DOI then `filter=cites:W2963738916` and `filter=cites:W1525128081`, requesting 100; Semantic Scholar Graph API `paper/DOI:{doi}/citations?fields=title,year,externalIds&limit=100`. [OpenAlex Kuperberg](https://api.openalex.org/works?filter=cites:W2963738916&per_page=100), [OpenAlex Lee–Szöllősi](https://api.openalex.org/works?filter=cites:W1525128081&per_page=100), [S2 Kuperberg](https://api.semanticscholar.org/graph/v1/paper/DOI:10.1002/jcd.21522/citations?fields=title,year,externalIds&limit=100), [S2 Lee–Szöllősi](https://api.semanticscholar.org/graph/v1/paper/DOI:10.1002/jcd.21369/citations?fields=title,year,externalIds&limit=100).
- DataCite `titles.title:("modular Hadamard" OR "Hadamard matrices modulo")`, 13 records with concept/version duplication. Zenodo `metadata.title:"modular Hadamard"` and `metadata.title:"Hadamard Matrices Modulo"` returned two latest records each (Yum/Kline, Yum/Li); initially rejected anonymous page size 100, reran successfully with 25. [DataCite](https://api.datacite.org/dois?query=titles.title%3A%28%22modular%20Hadamard%22%20OR%20%22Hadamard%20matrices%20modulo%22%29&page%5Bsize%5D=100).
- General web discovery included `"modular Hadamard matrices" Hadamard asymptotic orders polynomial 2026 modular design`, `arXiv "modular Hadamard matrices" 2026 "Hadamard matrices" orders sufficient`, `Beth lower bound number mutually orthogonal latin squares n^1/14.8 sufficiently large cutoff`, as well as targeted titles for Wallis, Craigen, Michael and Beth. Wallis and Michael publisher abstracts accessible through the web index, direct Craigen publisher request returned HTTP 403. Direct sandbox DNS failed initially; authorized network retries succeeded for scholarly indexes. No restricted deposit files were requested.

## Title inventories

Index and date filters are given above. The listings below document the title screen; inclusion does not imply a full-text review.

### arXiv exact phrase (3)

- [An explicit half-flip family of 32-modular Hadamard matrices at L = 3 mod 8: structural placement and mod-tower analysis](https://arxiv.org/abs/2609.25543v1)
- [Hadamard matrices modulo p and small modular Hadamard matrices](https://arxiv.org/abs/1409.0148v4)
- [Hadamard matrices modulo 5](https://arxiv.org/abs/1307.1981v1)

### arXiv broader title query (5)

- [An explicit half-flip family of 32-modular Hadamard matrices at L = 3 mod 8: structural placement and mod-tower analysis](https://arxiv.org/abs/2609.25543v1)
- [If $p^a \vert \vert n$ where $n >4$ is the order of a Circulant Hadamard matrix, then the order of $p$ modulo $n/p^a$ is odd](https://arxiv.org/abs/1411.2203v1)
- [Hadamard matrices modulo p and small modular Hadamard matrices](https://arxiv.org/abs/1409.0148v4)
- [Inequivalence of skew Hadamard difference sets and triple intersection numbers modulo a prime](https://arxiv.org/abs/1308.1161v3)
- [Hadamard matrices modulo 5](https://arxiv.org/abs/1307.1981v1)

### arXiv recent Hadamard-title query (20)

- [Less Random, More Incoherent: Greedy Hadamard Alignment for LLM Quantization](https://arxiv.org/abs/2612.01389v1)
- [Parity-Reflected Complementarity and Quantum-Capacity Regimes of Hadamard-Convolution Channels](https://arxiv.org/abs/2611.40317v1)
- [Computing Vanishing Polynomials with Fast Walsh-Hadamard Transforms](https://arxiv.org/abs/2611.39008v1)
- [Localizing and Fixing the Instability of Hadamard Rotations on 4-bit Vision Transformers](https://arxiv.org/abs/2611.37100v1)
- [Edge modes and Hadamard states for quantum electromagnetism](https://arxiv.org/abs/2611.36243v1)
- [Hadamard States for Yang-Mills Theory Linearised Around Flat Connections on Globally Hyperbolic Spacetimes](https://arxiv.org/abs/2611.36171v1)
- [Robin--Hadamard states for unstable field in half-Minkowski spacetime](https://arxiv.org/abs/2611.34369v1)
- [A symmetric eigenvalue lower bound for Hadamard products](https://arxiv.org/abs/2611.30893v1)
- [Inexact Proximal Method on Hadamard Manifolds](https://arxiv.org/abs/2611.26873v1)
- [Three-Dimensional Ultrasound Localization Microscopy Using Hadamard-Encoded Multipulse and 4D Denoising on a 256-Channel System with a 1024-element Matrix Array: A Feasibility Study in Human Kidney Transplants](https://arxiv.org/abs/2611.26751v1)
- [Invariants of subfactors associated to Petrescu's Hadamard matrices of order 7](https://arxiv.org/abs/2611.25638v2)
- [Subfactor symmetries of real Hadamard matrices](https://arxiv.org/abs/2611.25616v1)
- [Power projections, Gram structures, and finite-field lifting of Butson Hadamard matrices](https://arxiv.org/abs/2611.24322v1)
- [Hadamard inverse mapping theorem for certain continuously Gateaux differentiable mappings](https://arxiv.org/abs/2611.22939v1)
- [Obstructions to Hadamard Deformations of Fourier Matrices](https://arxiv.org/abs/2611.21871v1)
- [An isolated complex Hadamard matrix with nonzero defect](https://arxiv.org/abs/2611.20136v2)
- [From Butson Hadamard switching to graph switching and back](https://arxiv.org/abs/2611.18296v1)
- [Rayleigh--Taylor instability and Hadamard ill-posedness for the rotating free-boundary Euler equations in three dimensions](https://arxiv.org/abs/2611.15083v1)
- [Hadamard configurations and sharp cubic-period bounds for stealth in dimensions 10, 11, and 12](https://arxiv.org/abs/2611.06148v1)
- [Logarithmic Sobolev and exponential inequalities for submanifolds in Cartan--Hadamard manifolds](https://arxiv.org/abs/2611.01610v1)

### arXiv author query (0)


### arXiv web all-fields query

- [Modular optical fault-tolerant quantum computation via an interface between verified resources and online logical operations](https://arxiv.org/abs/2610.32838)
- [An explicit half-flip family of 32-modular Hadamard matrices at L = 3 mod 8: structural placement and mod-tower analysis](https://arxiv.org/abs/2609.25543)
- [Full-Stack FP4: Stable LLM Pretraining with Quantized Projections, Optimizers, and Attention](https://arxiv.org/abs/2607.04422)
- [Kubo-Martin-Schwinger conditions for non-Hermitian systems](https://arxiv.org/abs/2606.13251)
- [Activation-Free Backbones for Image Recognition: Polynomial Alternatives within MetaFormer-Style Vision Models](https://arxiv.org/abs/2605.20839)
- [State Algebra for Probabilistic Logic](https://arxiv.org/abs/2603.13574)
- [Quantum Detection of Sequency-Band Structure](https://arxiv.org/abs/2602.08393)
- [The modular Hamiltonian in asymptotically flat spacetime conformal to Minkowski](https://arxiv.org/abs/2505.20191)
- [Guess, SWAP, Repeat : Capturing Quantum Snapshots in Classical Memory](https://arxiv.org/abs/2504.14459)
- [Fractional Subadditivity of Submodular Functions: Equality Conditions and Their Applications](https://arxiv.org/abs/2501.12058)
- [A Novel Scalable Quantum Protocol for the Dining Cryptographers Problem](https://arxiv.org/abs/2401.16679)
- [Accelerating Polynomial Multiplication for Homomorphic Encryption on GPUs](https://arxiv.org/abs/2209.01290)
- [A dynamic-kinematic 3D model for density-driven ocean circulation flows: Construction, global well-posedness and dynamics](https://arxiv.org/abs/2105.09739)
- [$\texttt{RidgeSketch}$: A Fast sketching based solver for large scale ridge regression](https://arxiv.org/abs/2105.05565)
- [Quantum and braided ZX calculus](https://arxiv.org/abs/2103.07264)
- [Old and new challenges in Hadamard spaces](https://arxiv.org/abs/1807.01355)
- [Riemann, Thorin, van Dantzig Pairs, Wald Couples and Hadamard Factorisation](https://arxiv.org/abs/1804.10043)
- [Approximate Modularity Revisited](https://arxiv.org/abs/1612.02034)
- [A unified framework for magic state distillation and multi-qubit gate-synthesis with reduced resource cost](https://arxiv.org/abs/1606.01904)
- [Modular nuclearity: A generally covariant perspective](https://arxiv.org/abs/1511.09027)
- [Higher order Dehn functions for horospheres in products of Hadamard spaces](https://arxiv.org/abs/1508.02192)
- [Hadamard matrices modulo p and small modular Hadamard matrices](https://arxiv.org/abs/1409.0148)
- [Hadamard matrices modulo 5](https://arxiv.org/abs/1307.1981)
- [Ising n-fold integrals as diagonals of rational functions and integrality of series expansions: integrality versus modularity](https://arxiv.org/abs/1211.6031)
- [Analytic continuation of solutions of the pantograph equation by means of $θ$-modular formula](https://arxiv.org/abs/1202.0423)
- [The Ising model: from elliptic curves to modular forms and Calabi-Yau equations](https://arxiv.org/abs/1007.0535)

### Crossref general, first 50

- [Modular sequences and modular Hadamard matrices](https://doi.org/10.1002/jcd.1007.abs)
- [Modular sequences and modular Hadamard matrices](https://doi.org/10.1002/jcd.1007)
- [Hadamard Matrices Modulopand Small Modular Hadamard Matrices](https://doi.org/10.1002/jcd.21522)
- [An update on modular Hadamard matrices](https://doi.org/10.1007/s10801-026-01544-5)
- [A survey on modular Hadamard matrices](https://doi.org/10.1016/j.disc.2005.02.021)
- [On some constructions of modular hadamard matrices](https://doi.org/10.1016/0097-3165(76)90019-4)
- [Modular Hadamard matrices and related designs, III](https://doi.org/10.1007/bf01836534)
- [Modular Hadamard Matrices and Related Designs, II](https://doi.org/10.4153/cjm-1972-114-7)
- [3/5-Modular Hadamard-Jacket Symmetric Matrices](https://doi.org/10.5573/ieek.2013.50.5.009)
- [Circulant 16-Modular Hadamard Matrices and Jacobi Sums](https://doi.org/10.1006/jcta.2002.3283)
- [Hadamard Matrices](https://doi.org/10.1007/978-0-387-35099-8_10)
- [Hadamard Matrices](https://doi.org/10.1007/bfb0069911)
- [HADAMARD MATRICES](https://doi.org/10.21515/1990-4665-126-033)
- [Hadamard Matrices](https://doi.org/10.1002/9781118032862.ch14)
- [Hadamard Matrices](https://doi.org/10.1002/0471667196.ess0917.pub2)
- [Hadamard Matrices](https://doi.org/10.1002/9781118445112.stat00581)
- [Hadamard Matrices](https://doi.org/10.1201/9781003071907-17)
- [Hadamard Matrices](https://doi.org/10.1007/978-1-4613-8354-3_14)
- [Hadamard Matrices](https://doi.org/10.1002/9781119520252)
- [Hadamard matrices](https://doi.org/10.1017/cbo9780511542992.005)
- [Hadamard Matrices](https://doi.org/10.1201/b15902-17)
- [Hadamard matrices and Hadamard codes](https://doi.org/10.1201/9780203758533-11)
- [Hadamard matrices and Hadamard codes](https://doi.org/10.1007/978-1-4899-7268-2_11)
- [Circulant Hadamard matrices and Hermitian circulant complex Hadamard matrices](https://doi.org/10.12988/imf.2021.912166)
- [Construction of new Hadamard matrices using known Hadamard matrices](https://doi.org/10.2298/fil2206025f)
- [Embedding matrices in Hadamard matrices](https://doi.org/10.1080/03081088608817732)
- [Deciding Hadamard equivalence of Hadamard matrices](https://doi.org/10.1007/bf01941473)
- [Generalized Hadamard Matrices](https://doi.org/10.1023/a:1008245910019)
- [Jacket Hadamard Matrices](https://doi.org/10.1117/3.890094.ch12)
- [Anti-Hadamard matrices](https://doi.org/10.1016/0024-3795(84)90090-9)
- [Pseudo-Hadamard matrices](https://doi.org/10.33184/mnkuomsh2t-2021-10-06.100)
- [Amicable hadamard matrices](https://doi.org/10.1016/0097-3165(71)90056-2)
- [Complex Hadamard matrices](https://doi.org/10.1080/03081087308817024)
- [Rectangular Hadamard matrices](https://doi.org/10.1016/0167-7152(88)90108-3)
- [Power Hadamard matrices](https://doi.org/10.1016/j.disc.2006.06.050)
- [A: Hadamard Matrices](https://doi.org/10.1002/9781119520252.app1)
- [XIV. Hadamard matrices](https://doi.org/10.1007/bfb0057333)
- [Generalized Hadamard matrices](https://doi.org/10.1090/s0002-9939-1962-0142557-0)
- [On Hadamard matrices](https://doi.org/10.1016/0097-3165(75)90003-5)
- [Extended Hadamard Matrices](https://doi.org/10.1117/3.890094.ch11)
- [On Hadamard Matrices](https://doi.org/10.1137/1015038)
- [Generalized Hadamard matrices whose transposes are not generalized Hadamard matrices](https://doi.org/10.1002/jcd.20221)
- [Generalized Hadamard Matrices and Generalized Hadamard Graphs](https://doi.org/10.9734/jamcs/2020/v35i830314)
- [Embedding rectangular matrices in hadamard matrices](https://doi.org/10.1080/03081089108818059)
- [Hadamard and Conference Matrices](https://doi.org/10.1023/a:1011929727176)
- [Hadamard Matrices and Designs](https://doi.org/10.1007/0-387-21737-1_4)
- [Monograph Review: Hadamard Matrices](https://doi.org/10.1080/15598608.2008.10411905)
- [Conjectures about Hadamard matrices](https://doi.org/10.1016/s0378-3758(98)00020-2)
- [Mersenne and Hadamard Matrices](https://doi.org/10.15217/issn1684-8853.2016.1.2)
- [Decomposition of Hadamard matrices](https://doi.org/10.1016/0097-3165(72)90015-5)

### Crossref Journal of Combinatorial Designs, first 15

- [Modular sequences and modular Hadamard matrices](https://doi.org/10.1002/jcd.1007)
- [Modular sequences and modular Hadamard matrices](https://doi.org/10.1002/jcd.1007.abs)
- [Hadamard Matrices Modulopand Small Modular Hadamard Matrices](https://doi.org/10.1002/jcd.21522)
- [Some New Orders of Hadamard and Skew‐Hadamard Matrices](https://doi.org/10.1002/jcd.21358)
- [Generalized Hadamard matrices whose transposes are not generalized Hadamard matrices](https://doi.org/10.1002/jcd.20221)
- [On ‐Cocyclic Hadamard Matrices](https://doi.org/10.1002/jcd.21406)
- [Hadamard Matrices Modulo 5](https://doi.org/10.1002/jcd.21369)
- [Hadamard Matrices of Order 32](https://doi.org/10.1002/jcd.21323)
- [On Regular Quaternary Hadamard Matrices](https://doi.org/10.1002/jcd.70006)
- [Ryser's embedding problem for Hadamard matrices](https://doi.org/10.1002/jcd.20063)
- [Some Hadamard designs with parameters (71,35,17)](https://doi.org/10.1002/jcd.996)
- [A Hadamard matrix of order 428](https://doi.org/10.1002/jcd.20043)
- [Automorphisms of higher‐dimensional Hadamard matrices](https://doi.org/10.1002/jcd.20200)
- [Quaternary complex Hadamard matrices of order 18](https://doi.org/10.1002/jcd.21760)
- [Constructing cocyclic Hadamard matrices of order 4p](https://doi.org/10.1002/jcd.21664)

### OpenAlex citing Kuperberg

- [Recent progress in the construction of Hadamard matrices](https://doi.org/10.48550/arxiv.2610.27175)
- [An update on modular Hadamard matrices](https://doi.org/10.1007/s10801-026-01544-5)
- [Enhancing Robustness and Invisibility of Color Image Watermarking Through Discrete Hankel and Hadamard Transforms](https://doi.org/10.1007/s00034-025-03249-9)
- A 64-modular Hadamard matrix of order 668
- [Asymmetric SICs over finite fields](https://doi.org/10.48550/arxiv.2506.20778)

### OpenAlex citing Lee–Szöllősi

- [Recent progress in the construction of Hadamard matrices](https://doi.org/10.48550/arxiv.2610.27175)
- [An update on modular Hadamard matrices](https://doi.org/10.1007/s10801-026-01544-5)
- A 64-modular Hadamard matrix of order 668
- [Hadamard Matrices Modulopand Small Modular Hadamard Matrices](https://doi.org/10.1002/jcd.21522)
- MUTUALLY UNBIASED BASES, GAUSS SUMS AND THE ASYMPTOTIC EXISTENCE OF BUTSON HADAMARD MATRICES (Research on finite groups and their representations, vertex operator algebras, and algebraic combinatorics)
- [Some new results on Hadamard modulo prime matrices](https://doi.org/10.1134/s0032946016020034)
- [Block-Circulant Inverse Orthogonal Jacket Matrices and Its Applications to the Kronecker MIMO Channel](https://doi.org/10.1007/s00034-018-0995-1)
- [Hadamard Modulo Prime Matrices and Their Application in Cryptography: A Survey of Some Recent Works](https://doi.org/10.1007/978-981-13-1544-2_1)
- [On the existence and construction of modular difference sets](https://doi.org/10.1142/s1793830923500180)
- [Asymmetric SICs over finite fields](https://doi.org/10.48550/arxiv.2506.20778)

### Semantic Scholar citing Kuperberg

- [Recent progress in the construction of Hadamard matrices](https://arxiv.org/abs/2610.27175)
- [An explicit half-flip family of 32-modular Hadamard matrices at L = 3 mod 8: structural placement and mod-tower analysis](https://arxiv.org/abs/2609.25543)
- [An update on modular Hadamard matrices](https://doi.org/10.1007/s10801-026-01544-5)
- [Enhancing Robustness and Invisibility of Color Image Watermarking Through Discrete Hankel and Hadamard Transforms](https://doi.org/10.1007/s00034-025-03249-9)
- [Asymmetric SICs over finite fields](https://arxiv.org/abs/2506.20778)

### Semantic Scholar citing Lee–Szöllősi

- [Recent progress in the construction of Hadamard matrices](https://arxiv.org/abs/2610.27175)
- [An update on modular Hadamard matrices](https://doi.org/10.1007/s10801-026-01544-5)
- [Asymmetric SICs over finite fields](https://arxiv.org/abs/2506.20778)
- [Block-Circulant Inverse Orthogonal Jacket Matrices and Its Applications to the Kronecker MIMO Channel](https://doi.org/10.1007/s00034-018-0995-1)
- [Hadamard Modulo Prime Matrices and Their Application in Cryptography: A Survey of Some Recent Works](https://doi.org/10.1007/978-981-13-1544-2_1)
- [Some new results on Hadamard modulo prime matrices](https://doi.org/10.1134/S0032946016020034)
- [Some new results on Hadamard modulo prime matrices](https://doi.org/10.1134/S0032946016020034)
- [Hadamard Matrices Modulo p and Small Modular Hadamard Matrices](https://doi.org/10.1002/jcd.21522)
- On Hadamard Modulo Prime p Matrices of Size at most 2 p + 1 1

### DataCite

- [Modular Hadamard matrices modulo 256 of every order divisible by four](https://doi.org/10.5281/zenodo.24713467)
- [Hadamard Matrices Modulo 128 and 256 at Every Order Divisible by Four](https://doi.org/10.5281/zenodo.24590879)
- [Modular Hadamard matrices modulo 256 of every order divisible by four](https://doi.org/10.5281/zenodo.24713468)
- [Two 668-order m-modular Hadamard matrices for m = 128 and m = 500](https://doi.org/10.5281/zenodo.20267606)
- [Hadamard matrices modulo p and small modular Hadamard matrices](https://doi.org/10.48550/arxiv.1409.0148)
- [Modular Hadamard matrices modulo 256 of every order divisible by four](https://doi.org/10.5281/zenodo.24743367)
- [An explicit half-flip family of 32-modular Hadamard matrices at L = 3 mod 8: structural placement and mod-tower analysis](https://doi.org/10.48550/arxiv.2609.25543)
- [Hadamard Matrices Modulo 128 and 256 at Every Order Divisible by Four](https://doi.org/10.5281/zenodo.24615257)
- [CIRCULANT MODULAR HADAMARD MATRICES](https://doi.org/10.5169/seals-65430)
- [Hadamard Matrices Modulo 128 and 256 at Every Order Divisible by Four](https://doi.org/10.5281/zenodo.24590878)
- [Hadamard matrices modulo 5](https://doi.org/10.48550/arxiv.1307.1981)
- [Modular Hadamard matrices at large orders](https://doi.org/10.5281/zenodo.24421216)
- [Two 668-order m-modular Hadamard matrices for m = 128 and m = 500](https://doi.org/10.5281/zenodo.20267605)

### Other citing-paper mechanisms

Borissov (2016) studies small sizes relative to the prime modulus and an infinite family from finite projective planes. Marrero (2023) treats repetition parameters and difference sets in direct products. Eliahou–Kervaire study periodic sequences/circulant sign matrices for selected moduli and sizes. These adjoining constructions do not state the candidate's pointwise general-modulus criterion. [Borissov](https://doi.org/10.1134/S0032946016020034), [Marrero](https://doi.org/10.1142/S1793830923500180), [Eliahou–Kervaire](https://doi.org/10.5169/seals-65430).
