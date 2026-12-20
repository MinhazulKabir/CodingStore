# HangkuPangku

A personal **Computer Science, Programming & Data Structures (DSA)** learning repository featuring structured Bengali + English study notes, clean runnable implementations in **C, C++, and Java**, a DSA learning roadmap, and curated programming books & tutorials.

---

## Repository Structure

```text
HangkuPangku/
├── README.md                          # Project overview & quick start
├── ROADMAP.md                         # DSA learning checklist & real-life analogies
├── notes/                             # Study notes converted to GitHub-friendly Markdown
│   ├── 01-pointers/
│   │   └── README.md                  # C Pointers guide (Bengali + English)
│   └── 02-structures/
│       └── README.md                  # C Structures guide (Bengali + English)
├── programs/                          # Categorized, bug-free, runnable source code
│   ├── README.md                      # Program index & compile commands
│   ├── c/
│   │   ├── basics/
│   │   │   ├── add_them_up.c
│   │   │   ├── copycat.c
│   │   │   └── reverse_words_in_string.c
│   │   ├── pointers/
│   │   │   ├── pointer_basics.c
│   │   │   ├── call_by_value_vs_reference.c
│   │   │   ├── multiple_return_via_pointers.c
│   │   │   ├── function_returning_pointer.c
│   │   │   └── pointer_and_array.c
│   │   ├── structures/
│   │   │   └── employee_struct.c
│   │   └── data_structures/
│   │       ├── stack_int.c
│   │       └── stack_string.c
│   ├── cpp/
│   │   └── data_structures/
│   │       └── singly_linked_list.cpp
│   └── java/
│       ├── algorithms/
│       │   ├── BinarySearch.java
│       │   ├── FactorialNumber.java
│       │   ├── Fibonacci.java
│       │   ├── PalindromeNumberCheck.java
│       │   └── PrimeNumberCheck.java
│       └── data_structures/
│           ├── QueueDemo.java
│           └── StackDemo.java
└── resources/
    ├── README.md                      # Curated Bangla & English tutorials + book list
    └── books/                         # Reference PDF books & lecture notes
```

---

## Study Notes

| # | Topic | Language | Guide |
|---|-------|----------|-------|
| 01 | **Pointers in C** (Memory, Call by Value vs Reference, Multiple Returns, Arrays) | Bengali + English | [Read Notes](notes/01-pointers/README.md) |
| 02 | **Structures in C** (`struct` syntax & Employee Array example) | Bengali + English | [Read Notes](notes/02-structures/README.md) |
| — | **DSA Learning Roadmap & Analogies** | Bengali + English | [View Roadmap](ROADMAP.md) |

---

## Quick Start: How to Compile & Run

### C Programs (`gcc`)
```bash
gcc -Wall -Wextra programs/c/data_structures/stack_int.c -o stack_int
./stack_int
```

### C++ Programs (`g++`)
```bash
g++ -Wall -Wextra -std=c++17 programs/cpp/data_structures/singly_linked_list.cpp -o linked_list
./linked_list
```

### Java Programs (`javac` & `java`)
```bash
javac programs/java/algorithms/BinarySearch.java
java -cp programs/java/algorithms BinarySearch
```

---

## Resources & Books

Check out [resources/README.md](resources/README.md) for the full catalog of included PDF textbooks, interview guides, and free Bengali/English programming tutorials.
