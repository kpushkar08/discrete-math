# 🔢 Discrete Mathematics (MA205A1)

From-scratch C implementations of core discrete structures, counting principles, graph algorithms, and algebraic systems from **MA205A1: Discrete Mathematics**. No libraries, no shortcuts, just the math.

## ✨ Why this project?
Textbook proofs and definitions are easy to read and hard to internalize. Implementing relations, cyclic groups, Warshall's algorithm, counting principles, and graph checks in plain C turns abstract theory into testable, working code.

## 🧩 Modules

| # | Module | File | What's inside |
| :--- | :--- | :--- | :--- |
| 1 | **Set Theory & Lattices** | `01_set_theory_lattice.c` | Reflexive, symmetric, antisymmetric, transitive & POSET checks |
| 2 | **Group Theory** | `02_group_theory.c` | Multiplicative group $\mathbb{Z}_n^*$, element orders & generators |
| 3 | **Graph Theory** | `03_graph_warshall.c` | Adjacency matrix representation & Warshall's transitive closure |
| 4 | **Counting Principles** | `04_counting_principles.c` | Inclusion-Exclusion (3 sets) & generalized Pigeonhole Principle |
| 5 | **Graph Properties** | `05_graph_properties.c` | DFS connectedness, cycle detection & tree verification |

## 🔍 Method highlights
- **POSET Verification:** checks reflexivity, antisymmetry, and transitivity on a relation matrix (e.g., divisibility on $\{1, 2, 4\}$).
- **Cyclic Group $\mathbb{Z}_n^*$:** computes element orders via modular exponentiation and identifies group generators.
- **Warshall's Algorithm:** computes the transitive closure of a directed graph in $O(n^3)$ using dynamic programming.
- **Inclusion-Exclusion & Pigeonhole:** computes exact union sizes for 3 overlapping sets and lower bounds for container distribution.
- **Tree Verification:** combines DFS connectedness and cycle detection to verify whether an undirected graph is a tree.

## 🚀 Getting started
```bash
# Clone the repository
git clone [https://github.com/kpushkar08/discrete-math.git](https://github.com/kpushkar08/discrete-math.git)
cd discrete-math

# Compile any module
gcc 01_set_theory_lattice.c -o set_theory_lattice
gcc 02_group_theory.c -o group_theory
gcc 03_graph_warshall.c -o graph_warshall
gcc 04_counting_principles.c -o counting_principles
gcc 05_graph_properties.c -o graph_properties

# Run it
./graph_properties
```

## 📁 Project structure
```text
.
├── 01_set_theory_lattice.c   # Relation properties & POSET check
├── 02_group_theory.c         # Cyclic group Z_n* & element orders
├── 03_graph_warshall.c       # Warshall's transitive closure
├── 04_counting_principles.c  # Inclusion-Exclusion & Pigeonhole
├── 05_graph_properties.c     # Connectedness, cycles & tree check
├── LICENSE
└── README.md
```

## 🛠️ Possible extensions
- Hasse diagram & lattice bounds checker (GLB / LUB)
- Subgroup generator & Lagrange's theorem verifier
- Lexicographical & Fike's permutation orderings
- Propositional WFF truth table & resolution checker

## Author
**Pushkar Kumar** — B.Tech Computer Science & Engineering

[![GitHub](https://img.shields.io/badge/GitHub-@kpushkar08-181717?style=flat-square&logo=github)](https://github.com/kpushkar08)
[![Portfolio](https://img.shields.io/badge/Portfolio-kpushkar.netlify.app-0EA5E9?style=flat-square)](https://kpushkar.netlify.app)

## 📄 License
Released under the MIT License.
