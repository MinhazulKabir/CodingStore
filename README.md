# CodingStore

A unified, well-structured **Computer Science, Competitive Programming & Networking** archive by **Minhazul Kabir** — featuring portable **C11, C++17, Java 17 & Python 3** implementations, Bengali + English study notes, **Cisco Packet Tracer** labs, curated PDF textbooks, and a zero-dependency automated verification suite.

---

## Repository Overview

| Pillar | Directory | Highlights | Documentation |
| :--- | :--- | :--- | :--- |
| **Competitive Programming** | [`competitive-programming/beecrowd/`](competitive-programming/beecrowd/) | **115** portable C++17 solutions + **25** Python 3 notebook solutions (`1000–2006`) | [beecrowd README](competitive-programming/beecrowd/README.md) |
| **Computer Science & DSA** | [`computer-science/`](computer-science/) | **19** runnable programs (11 C11, 1 C++17, 7 Java) + Bengali/English notes & roadmap | [CS README](computer-science/README.md) |
| **Networking Labs** | [`networking/cisco-packet-tracer/`](networking/cisco-packet-tracer/) | **8** `.pkt` topology & routing simulations + **3** Cisco IOS CLI reference guides | [Packet Tracer README](networking/cisco-packet-tracer/README.md) |
| **Books & Resources** | [`resources/`](resources/) | **7** reference PDF textbooks/guides + curated Bangla & English learning links | [Resources README](resources/README.md) |

---

## Directory Structure

```text
CodingStore/
├── README.md                              # Master repository overview & quick start
├── Makefile                               # One-command build & verification targets
├── .editorconfig                          # Consistent editor formatting rules
├── .clang-format                          # C / C++ style configuration (Google-based, 4-space)
├── .gitignore                             # macOS, C/C++, Java, Python & IDE ignore rules
├── .github/
│   └── workflows/
│       └── ci.yml                         # GitHub Actions CI (Linux + macOS)
├── scripts/
│   └── verify.py                          # Zero-dependency compile, test & link verification suite
├── competitive-programming/
│   └── beecrowd/
│       ├── README.md                      # Unified beecrowd overview (C++17 + Python 3)
│       ├── cpp/
│       │   ├── README.md                  # Searchable index of all 115 C++17 solutions
│       │   ├── beginner/                  # 99 Beginner problems
│       │   ├── ad-hoc/                    # 10 Ad-Hoc problems
│       │   ├── mathematics/               # 5 Mathematics problems
│       │   └── strings/                   # 1 Strings problem
│       └── python/
│           ├── README.md                  # Index of all 25 Python 3 solutions
│           └── 1000-1037-beginner.ipynb   # PEP 8 Jupyter Notebook (1000–1021, 1035–1037)
├── computer-science/
│   ├── README.md                          # Notes, roadmap & DSA overview
│   ├── ROADMAP.md                         # DSA checklist & Bengali real-life analogies
│   ├── notes/
│   │   ├── 01-pointers/README.md          # C Pointers guide (Bengali + English)
│   │   └── 02-structures/README.md        # C Structures guide (Bengali + English)
│   └── programs/
│       ├── README.md                      # Program index, complexity & run commands
│       ├── c/                             # basics, pointers, structures, data-structures (11 files)
│       ├── cpp/                           # data-structures (Singly Linked List, Rule of Five)
│       └── java/                          # algorithms & data-structures (7 files)
├── networking/
│   └── cisco-packet-tracer/
│       ├── README.md                      # Lab index & Cisco IOS CLI cheat sheet
│       ├── topologies/                    # Bus, Star, Ring, Mesh & Hybrid (.pkt)
│       └── routing-labs/                  # Labs 08, 09 (Static) & 10 (RIP v1) (.pkt + .txt)
└── resources/
    ├── README.md                          # Textbook catalog & curated tutorials
    └── books/                             # 7 reference PDFs (byte-for-byte untouched)
```

---

## Quick Start

### Verify Everything in One Command

```bash
make check
```

Or run the verification script directly without `make`:

```bash
python3 scripts/verify.py
```

`verify.py` compiles and tests all **11 C11**, **1 C++17**, **7 Java**, and **115 beecrowd C++17** files with strict warnings (`-Wall -Wextra -Wpedantic` / `-Xlint:all`), validates all **25 Python 3 notebook cells**, verifies every relative Markdown link, and checks all PDF & `.pkt` assets — placing compiled outputs strictly inside a temporary directory.

### Compile & Run Individual Files

```bash
# C11
cc -std=c11 -O2 -Wall -Wextra -Wpedantic computer-science/programs/c/data-structures/stack_int.c -o stack_int && ./stack_int

# C++17 (portable on macOS Apple Clang and Linux GCC — no <bits/stdc++.h> required!)
c++ -std=c++17 -O2 -Wall -Wextra -Wpedantic competitive-programming/beecrowd/cpp/beginner/1001_extremely_basic.cpp -o solution && ./solution

# Java
javac -Xlint:all computer-science/programs/java/algorithms/BinarySearch.java
java -cp computer-science/programs/java/algorithms BinarySearch

# Python 3 Notebook
jupyter lab competitive-programming/beecrowd/python/1000-1037-beginner.ipynb
```

---

## Highlights & Engineering Standards

- **100% Portable C++17:** Replaced GCC-only `#include <bits/stdc++.h>` across all 88 files with minimal standard headers (`<cstdio>`, `<iostream>`, `<cmath>`, `<cstdlib>`, `<string>`, `<algorithm>`). All **115/115** solutions now compile with **zero warnings** on both **macOS Apple Clang** and **Linux GCC**.
- **Clean Naming & Layout:** Unified `kebab-case` folders, `snake_case` C/C++ files, `PascalCase` Java files, and clean descriptive names for PDFs and Packet Tracer labs (no spaces, commas, or apostrophes in paths).
- **Bug Fixes & Hardening:** Fixed edge-case bugs in beecrowd solutions (`1043`, `1045`, `1047`, `1051`, `1052`, `1103`, `1154`, `1164`, `1165`, `1168`, `1176`, `1180`, `1221`, `1987`), precision upgrades (`1015`, `1041`, `1048`, `1094`, `1170`), `Decimal`-exact arithmetic in Python `1021`, Rule-of-Five move semantics in `singly_linked_list.cpp`, and integer-overflow guards in Java algorithms.
- **Preserved Binary Assets:** All **7 PDF textbooks** and **8 `.pkt` topology/routing simulations** were renamed/organized with **zero content modifications** (SHA-256 verified).
- **Automated Verification & CI:** Includes `Makefile`, `.editorconfig`, `.clang-format`, `scripts/verify.py`, and cross-platform GitHub Actions CI.

---

## Author

- **Minhazul Kabir** — Original archive created April 2021; restructured, modernized, verified, and documented December 2026.
