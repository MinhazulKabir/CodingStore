# CodingStore

A curated personal archive of **beecrowd** *(formerly URI Online Judge)* competitive programming solutions in **C / C++** and **Python 3**, alongside **Cisco Packet Tracer** computer networking labs.

---

## Repository Overview

| Directory | Contents | Documentation |
| :--- | :--- | :--- |
| [`URI_c/`](URI_c/) | **115** C/C++ solutions (`.cpp`) across Beginner, Ad-Hoc, Mathematics, and Strings | [URI_c/README.md](URI_c/README.md) |
| [`URI_python/`](URI_python/) | **1** Jupyter Notebook ([`1000-1037.ipynb`](URI_python/1000-1037.ipynb)) with **25** Python 3 solutions (`1000–1021`, `1035–1037`) | [URI_python/README.md](URI_python/README.md) |
| [`CISCO_packetTracer/`](CISCO_packetTracer/) | **8** `.pkt` topology & routing labs + **3** `.txt` Cisco IOS CLI configuration notes | [CISCO_packetTracer/README.md](CISCO_packetTracer/README.md) |

---

## Directory Structure

```text
CodingStore/
├── README.md
├── .gitignore
├── CISCO_packetTracer/
│   ├── README.md
│   ├── BusTopology.pkt
│   ├── StarTopology.pkt
│   ├── RingTopology.pkt
│   ├── MeshTopology.pkt
│   ├── HybridTopology.pkt
│   ├── Router configuration using cisco packet tracer with shortcut techniques08.pkt
│   ├── Router configuration using cisco packet tracer with shortcut techniques.txt
│   ├── Static routing in cisco packet tracer09.pkt
│   ├── Static routing in cisco packet tracer.txt
│   ├── Router RIP Version 1 configuration using cisco packet tracer10.pkt
│   └── Router RIP Version 1 configuration using cisco packet tracer10.txt
├── URI_c/
│   ├── README.md
│   └── 1001 - Extremely Basic.cpp ... 2006 - Identifying Tea.cpp (115 files)
└── URI_python/
    ├── README.md
    └── 1000-1037.ipynb
```

---

## Summary of Contents

### 1. Competitive Programming — C / C++ ([`URI_c/`](URI_c/))
- **Platform:** [beecrowd](https://judge.beecrowd.com/en) *(formerly URI Online Judge)*
- **Problems Covered:** **115** total — **99** Beginner, **10** Ad-Hoc, **5** Mathematics, and **1** Strings (`1001` through `2006`).
- **Notes:** Solutions use `.cpp` files with `<bits/stdc++.h>`, `<iostream>`, `<cstdio>`, or `<stdio.h>` and primarily C-style `scanf` / `printf` I/O. See [URI_c/README.md](URI_c/README.md) for the complete searchable index.

### 2. Competitive Programming — Python 3 ([`URI_python/`](URI_python/))
- **Notebook:** [`URI_python/1000-1037.ipynb`](URI_python/1000-1037.ipynb)
- **Problems Covered:** **25** Beginner problems (`1000–1021` and `1035–1037`).
- **Notes:** All cells are updated with current beecrowd URLs and verified with Python 3. See [URI_python/README.md](URI_python/README.md) for the problem index and tutorial links.

### 3. Computer Networking — Cisco Packet Tracer ([`CISCO_packetTracer/`](CISCO_packetTracer/))
- **Topologies:** Bus, Star, Ring, Mesh, and Hybrid `.pkt` simulations.
- **Routing & CLI Labs:** Basic router interface setup (`Lab 08`), Static Routing (`Lab 09`), and RIP Version 1 (`Lab 10`) with paired Cisco IOS CLI configuration notes.
- **Software:** Download the latest installer via [Cisco Networking Academy Lab Downloads](https://www.netacad.com/resources/lab-downloads).

---

## Quick Start

### Compile & Run C / C++ Solutions
```bash
cd URI_c
g++ -std=c++17 -O2 -Wall "1001 - Extremely Basic.cpp" -o solution
./solution
```
> [!TIP]
> On macOS, Apple `clang++` does not include `<bits/stdc++.h>` by default. Install GNU GCC via Homebrew (`brew install gcc`) to compile files that use `<bits/stdc++.h>`.

### Run Python 3 Notebook
```bash
jupyter lab URI_python/1000-1037.ipynb
```
Or open [`URI_python/1000-1037.ipynb`](URI_python/1000-1037.ipynb) directly in VS Code with the Jupyter extension.

### Open Cisco Packet Tracer Labs
1. Install **Cisco Packet Tracer** from [NetAcad Lab Downloads](https://www.netacad.com/resources/lab-downloads).
2. Open any `.pkt` file in [`CISCO_packetTracer/`](CISCO_packetTracer/) and inspect the matching `.txt` CLI notes.

---

## What Was Updated (2026)

- **Platform & Resource Links:** Replaced deprecated `urionlinejudge.com.br` links with `https://judge.beecrowd.com/en`, updated Cisco Packet Tracer links to NetAcad's current lab downloads hub, updated JavaTpoint Python tutorial link to [Tpoint Tech](https://www.tpointtech.com/python-tutorial), and noted that `programmingsimplified.com` is no longer active.
- **C/C++ Fixes (`URI_c/`):** Fixed logic, precision, and format-string bugs (`1021`, `1035`, `1036`, `1094`, `1114`, `1117`, `1158`, `1165`, `1176`, `1221`, `1542`) and resolved all `-Wall` compiler warnings across all **115** files.
- **Python Notebook Fixes (`URI_python/`):** Fixed broken cells (`1012`, `1013`, `1016`, `1018`, `1021`, `1035`, `1036`), added missing `1037 - Interval`, removed the empty `Untitled.ipynb` scratch file, and re-verified all 25 cells on Python 3.
- **Documentation & Hygiene:** Added complete documentation across root and module `README.md` files and added a `.gitignore`.

---

## Author

- **Minhazul Kabir** — Original archive created April 2021; updated and documented December 2026.
