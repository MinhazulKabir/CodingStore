# Computer Science, Programming & DSA

Structured **Bengali + English** study notes, a DSA learning roadmap with memorable real-life analogies, and clean runnable implementations in **C11, C++17, and Java**. *(Formerly archived as `HangkuPangku` / `Author Minhaz`.)*

---

## Contents

```text
computer-science/
├── README.md                          # Overview & quick start
├── ROADMAP.md                         # DSA learning checklist & Bengali analogies
├── notes/
│   ├── 01-pointers/README.md          # C Pointers guide (Bengali + English)
│   └── 02-structures/README.md        # C Structures guide (Bengali + English)
└── programs/
    ├── README.md                      # Program index, complexity & compile guide
    ├── c/
    │   ├── basics/                    # add_them_up.c, copycat.c, reverse_words_in_string.c
    │   ├── pointers/                  # 5 pointer demonstrations
    │   ├── structures/                # employee_struct.c
    │   └── data-structures/           # stack_int.c, stack_string.c
    ├── cpp/
    │   └── data-structures/           # singly_linked_list.cpp
    └── java/
        ├── algorithms/                # BinarySearch, Factorial, Fibonacci, Palindrome, Prime
        └── data-structures/           # QueueDemo, StackDemo
```

---

## Study Notes

| # | Topic | Language | Guide |
| :---: | :--- | :--- | :--- |
| 01 | **Pointers in C** (Memory, Call by Value vs Reference, Multiple Returns, Arrays) | Bengali + English | [Read Notes](notes/01-pointers/README.md) |
| 02 | **Structures in C** (`struct` syntax & Employee Array example) | Bengali + English | [Read Notes](notes/02-structures/README.md) |
| — | **DSA Learning Roadmap & Analogies** | Bengali + English | [View Roadmap](ROADMAP.md) |

---

## Quick Start

From the repository root, run `make verify-programs` to compile and smoke-test all **19** programs, or run individually:

```bash
# C11
cc -std=c11 -O2 -Wall -Wextra -Wpedantic computer-science/programs/c/data-structures/stack_int.c -o stack_int
./stack_int

# C++17
c++ -std=c++17 -O2 -Wall -Wextra -Wpedantic computer-science/programs/cpp/data-structures/singly_linked_list.cpp -o linked_list
./linked_list

# Java
javac -Xlint:all computer-science/programs/java/algorithms/BinarySearch.java
java -cp computer-science/programs/java/algorithms BinarySearch
```

---

## Reference Books & Tutorials

See [`resources/README.md`](../resources/README.md) for the full catalog of included PDF textbooks, interview guides, and free Bengali/English tutorials.
