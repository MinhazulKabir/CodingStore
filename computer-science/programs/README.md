# Programs Index

All **19** programs are organized by language and topic, standards-compliant (**C11**, **C++17**, **Java**), and verified to compile cleanly with zero warnings (`-Wall -Wextra -Wpedantic` / `-Xlint:all`) via `make verify-programs`.

## C Programs (`c/`)

| Category | File | Description | Complexity |
| :--- | :--- | :--- | :--- |
| Basics | [add_them_up.c](c/basics/add_them_up.c) | Reads two integers and prints their sum | $O(1)$ / $O(1)$ |
| Basics | [copycat.c](c/basics/copycat.c) | Reads an integer and prints it back | $O(1)$ / $O(1)$ |
| Basics | [reverse_words_in_string.c](c/basics/reverse_words_in_string.c) | Reverses the letters of each word in place (portable C11) | $O(n)$ / $O(1)$ |
| Pointers | [pointer_basics.c](c/pointers/pointer_basics.c) | Demonstrates pointer value, address, and dereferencing | $O(1)$ / $O(1)$ |
| Pointers | [call_by_value_vs_reference.c](c/pointers/call_by_value_vs_reference.c) | Compares swapping via Call by Value vs Call by Reference | $O(1)$ / $O(1)$ |
| Pointers | [multiple_return_via_pointers.c](c/pointers/multiple_return_via_pointers.c) | Returns sum, difference, product, and quotient via pointers | $O(1)$ / $O(1)$ |
| Pointers | [function_returning_pointer.c](c/pointers/function_returning_pointer.c) | Returns a pointer to the larger of two integers | $O(1)$ / $O(1)$ |
| Pointers | [pointer_and_array.c](c/pointers/pointer_and_array.c) | Shows equivalence between `&a[i]` and `(a + i)` | $O(n)$ / $O(1)$ |
| Structures | [employee_struct.c](c/structures/employee_struct.c) | Reads and displays employee records using an array of `struct` | $O(n)$ / $O(n)$ |
| Data Structures | [stack_int.c](c/data-structures/stack_int.c) | Array-based integer stack (`push`, `pop`, overflow/underflow guards) | $O(1)$ ops |
| Data Structures | [stack_string.c](c/data-structures/stack_string.c) | Array-based string stack storing food items (`snprintf`-safe) | $O(1)$ ops |

## C++ Programs (`cpp/`)

| Category | File | Description | Complexity |
| :--- | :--- | :--- | :--- |
| Data Structures | [singly_linked_list.cpp](cpp/data-structures/singly_linked_list.cpp) | RAII Singly Linked List (non-copyable, movable, `size()`, insert/delete head, tail, before/after, by value) | $O(1)$ head / $O(n)$ search |

## Java Programs (`java/`)

| Category | File | Description | Complexity |
| :--- | :--- | :--- | :--- |
| Algorithms | [BinarySearch.java](java/algorithms/BinarySearch.java) | Iterative overflow-safe Binary Search (null/empty-safe) | $O(\log n)$ / $O(1)$ |
| Algorithms | [FactorialNumber.java](java/algorithms/FactorialNumber.java) | Iterative factorial using `long` (overflow guard for $n > 20$) | $O(n)$ / $O(1)$ |
| Algorithms | [Fibonacci.java](java/algorithms/Fibonacci.java) | Iterative & recursive Fibonacci (negative/overflow guards) | $O(n)$ / $O(2^n)$ |
| Algorithms | [PalindromeNumberCheck.java](java/algorithms/PalindromeNumberCheck.java) | Overflow-safe integer palindrome check using `long` | $O(\log_{10} n)$ / $O(1)$ |
| Algorithms | [PrimeNumberCheck.java](java/algorithms/PrimeNumberCheck.java) | Overflow-safe $O(\sqrt{n})$ primality check (`i <= n / i`) | $O(\sqrt{n})$ / $O(1)$ |
| Data Structures | [QueueDemo.java](java/data-structures/QueueDemo.java) | Fixed-capacity linear array integer Queue (`enqueue`, `dequeue`, `size`) | $O(1)$ ops |
| Data Structures | [StackDemo.java](java/data-structures/StackDemo.java) | Fixed-capacity array integer Stack (`push`, `pop`, `size`) | $O(1)$ ops |
