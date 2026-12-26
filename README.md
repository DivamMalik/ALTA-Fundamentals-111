# ALTA-Fundamentals-111
ALTA Fundamentals 111 - DSA Sheet (Pre-APEX) - All the codes i used to solve my problems in C-Language
# ALTA Fundamentals 111 — DSA Sheet (Pre-APEX)

![Language](https://img.shields.io/badge/Language-C-00599C?logo=c&logoColor=white)
![Problems](https://img.shields.io/badge/Total%20Problems-111-orange)
![Progress](https://img.shields.io/badge/Progress-111%20%2F%20111-brightgreen)
![Curriculum](https://img.shields.io/badge/Track-Pre--APEX-blueviolet)

A structured collection of low-level C implementations tackling the **ALTA Fundamentals 111** roadmap. This repository documents a continuous progression from core computational logic and procedural programming directly into fundamental Data Structures and Algorithms.

---

## 📖 About The Sheet

The **ALTA Fundamentals 111 (Pre-APEX)** curriculum is engineered to bridge the gap between basic syntax and algorithmic fluency. Designed without filler or redundant warm-ups, it establishes strong computational problem-solving intuition before moving into the high-intensity ALTA APEX series.

### Why This Sheet?
* **Zero Redundancy:** Every question in Tier 0 introduces a unique mechanical concept—covering memory boundaries, operator logic, pointer mechanics, and composite types.
* **Pure C Foundations:** Solving data structures in C enforces manual memory management, pointer arithmetic understanding, and zero-abstraction data layout.
* **Two-Tier Architecture:**
  1. **Tier 0 (Problems 1–30):** Programming Basics & Computational Thinking (Variables, Branching, Loops, Modular Functions, Arrays, and Structs).
  2. **Tier 1 (Problems 31–111):** Core Data Structures & Algorithms (Two Pointers, Recursion, Sorting, Linked Lists, Stacks, Queues, Trees, Graphs, DP, and Bit Manipulation).

---

## 🗺️ Curriculum Map

| Tier | Module | Problem Range | Core Concepts Covered |
| :--- | :--- | :---: | :--- |
| **Tier 0** | **Computational Basics** | 1 – 5 | Integer division, variable swapping, direct boolean flags, arithmetic operators |
| | **Control Structures** | 6 – 20 | Nested conditionals, calendar leap logic, switch fall-through, loop control, FizzBuzz |
| | **Functions & Scope** | 21 – 24 | Overloading patterns, pass-by-value vs pass-by-pointer, multi-value returns, menu drivers |
| | **Memory & Custom Types**| 25 – 30 | 1D & 2D arrays, memory indexing, custom `struct` types, manual self-referential linking |
| **Tier 1** | **Arrays & Math** | 31 – 40 | Linear scans, in-place rotation, array reversals, two-sum, sorted unions |
| | **Strings** | 41 – 48 | In-place manipulation, frequency maps, rotation checks, duplicate detection |
| | **Recursion & Backtracking** | 49 – 55 | Functional recursion, base-case deduction, state spaces, Rat in a Maze |
| | **Searching & Sorting** | 56 – 63 | Linear scan, Bubble, Selection, Insertion, Merge Sort, Quick Sort, inversion counts |
| | **Two Pointers & Hashing**| 64 – 69 | Target-sum pairs, array segregation, Dutch National Flag variant, sliding windows |
| | **Linked Lists** | 70 – 77 | Singly linked lists, dynamic node allocation, pointer repositioning, cycle checks |
| | **Stacks & Queues** | 78 – 83 | Array-based and linked implementations, circular queues, infix-to-postfix parsing |
| | **Trees & BSTs** | 84 – 90 | Pre/In/Post traversals (iterative & recursive), node counting, BST lookups |
| | **Graph Theory** | 91 – 97 | Adjacency lists/matrices, BFS, DFS, cycle detection, Topological Sort, Dijkstra |
| | **Dynamic Programming** | 98 – 103 | 0/1 Knapsack, Subset Sum, Rod Cutting, LCS, Cost path grids, Tabulation |
| | **Bit Manipulation** | 104 – 108 | Power-of-two checks, XOR swaps, left/right shifts, XOR range patterns, bitmasking |
| | **Number Theory** | 109 – 111 | Euclidean GCD/LCM, Sieve of Eratosthenes, Modular Exponentiation |

---

## 📂 Repository Structure

```text
ALTA-Fundamentals-111/
│
├── problem1.c                  # Problem 001: Age Estimate From Days Lived
├── problem2.c                  # Problem 002: Implement swap of two integers
├── problem3.c                  # Problem 003: Implement boolean input handling
├── problem4.c                  # Problem 004: Final price after discount and tax calculation
├── problem5.c                  # Problem 005: Balance check for withdrawal amount
├── problem6.c                  # Problem 006: Program to find greatest integer from 3 inputs
├── problem7.c                  # Problem 007: Check whether a given year is a leap year
├── problem8.c                  # Problem 008: Check whether the given number is divisible by 3 and 5
├── problem9.c                  # Problem 009: Implement BMI calculation and classification.
├── problem10.c                 # Problem 010: Validate a Calendar Date.
├── problem11.c                 # Problem 011: Simple Calculator Using Switch Case.
├── problem12.c                 # Problem 012: Identifying season from months.
├── problem13.c                 # Problem 013: Printing all number from 1 to N.
├── problem14.c                 # Problem 014: Printing all number from N to 1.
├── problem15.c                 # Problem 015: Check if the number is prime or not.
├── problem16.c                 # Problem 016: check whether a number reads the same forwards and backwards using a loop.
├── problem17.c                 # Problem 017: Printing the first number the fabonacci series till N.
├── problem18.c                 # Problem 018: Looping until the number is divisible by 7.
├── problem19.c                 # Problem 019: Implement number printing with multiples of 3 skipped
├── problem20.c                 # Problem 020: Implement Fizz Buzz program in C.
├── problem21.c                 # Problem 021: Function Overloading.
├── problem22.c                 # Problem 022: write a function using a pointer to modify a caller's variable.
├── problem23.c                 # Problem 023: Implement quotient and remainder calculation
├── problem24.c                 # Problem 024: a menu-driven program , each implemented as its own function.
├── problem25.c                 # Problem 025: Implement array input and output.
├── problem26.c                 # Problem 026: Implement array input and update functionality
├── problem27.c                 # Problem 027: Add array initialization and printing.
├── problem28.c                 # Problem 028: Add Student struct and input/output functionality
├── problem29.c                 # Problem 029: Implement distance calculator for two points
├── problem30.c                 # Problem 030: Add basic linked list implementation in C.
├── problem31.c                 # Problem 031: Implement program to find maximum of three numbers
├── problem32.c                 # Problem 032: Implement logic to find the second largest number in an array of six integers.
├── problem33.c                 # Problem 033: Check whether it is sorted in non-decreasing order.
├── problem34.c                 # Problem 034: integer d, rotate the array to the left by d positions.
├── problem35.c                 # Problem 035: Fix printf format for variable 'd'.
├── problem36.c                 # Problem 036: Implement a program to count max consecutive 1s in an array.
├── problem37.c                 # Problem 037: Implement a program to find two indices in an array that sum to a target value.
├── problem38.c                 # Problem 038: Added a program to compare two arrays and print the index of the first matching element.
├── problem39.c                 # Problem 039: Implement merging of two integer arrays and print the result.
├── problem40.c                 # Problem 040: Implement a program that squares input numbers and sorts them.
├── problem40.c                 # Problem 040: Reverse the string.
├── problem42.c                 # Problem 042: Implement palindrome check for a 5-character string.
├── problem43.c                 # Problem 043: Counts the number of vowels, consonants, digits, and spaces in a given input string.
├── problem44.c                 # Problem 044: Correct function closure and formatting.
├── problem45.c                 # Problem 045: Implement string rotation check.
├── problem46.c                 # Problem 046: Implement a program to find and print the first non-repeating character in a string.
├── problem47.c                 # Problem 047: Implement character removal from string.
├── problem48.c                 # Problem 048: Check if all characters in the input string are distinct and print the result.
├── problem49.c                 # Problem 049: Add recursive function to print numbers
├── problem50.c                 # Problem 050: Remove unnecessary whitespace and fix formatting
├── problem51.c                 # Problem 051: Return the Nth Fibonacci number using plain recursion or memoization.
├── problem52.c                 # Problem 052: Find the sum of digits of a number using recursion.
├── problem53.c                 # Problem 053: Palindrome check using recursive shrinking pointers.
├── problem54.c                 # Problem 054: Compute base^exponent using plain recursive multiplication (exponentiation).
├── problem55.c                 # Problem 055: Rat in a Maze pathfinding using backtracking.
├── problem56.c                 # Problem 056: Linear search for target index.
├── problem57.c                 # Problem 057: Bubble Sort adjacent elements.
├── problem58.c                 # Problem 058: Selection Sort minimum placement.
├── problem59.c                 # Problem 059: Insertion Sort positional insertion.
├── problem60.c                 # Problem 060: Merge Sort divide-and-conquer.
├── problem61.c                 # Problem 061: Quick Sort pivot partitioning.
├── problem62.c                 # Problem 062: Binary Search in logarithmic time.
├── problem63.c                 # Problem 063: Lower bound index via binary search.
├── problem64.c                 # Problem 064: Upper bound index via binary search.
├── problem65.c                 # Problem 065: First and last occurrence via binary search.
├── problem66.c                 # Problem 066: Search in a rotated sorted array.
├── problem67.c                 # Problem 067: Minimum element in a rotated sorted array.
├── problem68.c                 # Problem 068: Peak element index finder.
├── problem69.c                 # Problem 069: Square root via binary search.
├── problem70.c                 # Problem 070: Nth root integer calculation via binary search.
├── problem71.c                 # Problem 071: Minimum shipping capacity within D days.
├── problem72.c                 # Problem 072: Book allocation problem to minimize maximum pages.
├── problem73.c                 # Problem 073: Split array largest sum minimization.
├── problem74.c                 # Problem 074: Insert a value into a sorted singly linked list.
├── problem75.c                 # Problem 075: Find the value at the Nth position in a singly linked list.
├── problem76.c                 # Problem 076: Print all linked-list values in reverse using recursion.
├── problem77.c                 # Problem 077: Convert an integer array to a linked list and back.
├── problem78.c                 # Problem 078: Implement push, pop, peek, and isEmpty using an array stack.
├── problem79.c                 # Problem 079: Implement enqueue and dequeue using a circular array queue.
├── problem80.c                 # Problem 080: Implement push, pop, peek, and isEmpty using a linked-list stack.
├── problem81.c                 # Problem 081: Implement a fixed-size circular queue with front and rear checks.
├── problem82.c                 # Problem 082: Convert an infix expression such as A+B*C into postfix notation.
├── problem83.c                 # Problem 083: Reverse a stack using recursion without extra storage.
├── problem84.c                 # Problem 084: Insert a node at the first available position in a binary tree.
├── problem85.c                 # Problem 085: Traverse a binary tree root-left-right recursively and iteratively.
├── problem86.c                 # Problem 086: Traverse a binary tree left-root-right recursively and iteratively.
├── problem87.c                 # Problem 087: Traverse a binary tree left-right-root recursively and iteratively.
├── problem88.c                 # Problem 088: Count the total number of nodes in a binary tree.
├── problem89.c                 # Problem 089: Insert a value into the correct position in a binary search tree.
├── problem90.c                 # Problem 090: Search for a value in a binary search tree.
├── problem91.c                 # Problem 091: Represent an undirected graph using an adjacency list and matrix.
├── problem92.c                 # Problem 092: Visit graph nodes in breadth-first search order.
├── problem93.c                 # Problem 093: Visit graph nodes in depth-first search order.
├── problem94.c                 # Problem 094: Check whether an undirected graph contains a cycle.
├── problem95.c                 # Problem 095: Check whether a directed graph contains a cycle.
├── problem96.c                 # Problem 096: Find a valid topological order for a directed acyclic graph.
├── problem97.c                 # Problem 097: Find the shortest distance from one node to every other node.
├── problem98.c                 # Problem 098: Solve the 0/1 knapsack problem using dynamic programming.
├── problem99.c                 # Problem 099: Determine whether any subset of the array adds up exactly to the target.
├── problem100.c                # Problem 100: Find the maximum revenue obtainable by cutting the rod into pieces and selling them.
├── problem101.c                # Problem 101: Find the length of the longest common substring.
├── problem102.c                # Problem 102: Find the minimum cost path through a two-dimensional grid.
├── problem103.c                # Problem 103: Compute Fibonacci numbers using recursion, memoization, and tabulation.
├── problem104.c                # Problem 104: Determine whether a number is a power of two using bitwise operators.
├── problem105.c                # Problem 105: Swap two integer variables using only bitwise XOR (no temp variable, no arithmetic +/-).
├── problem106.c                # Problem 106: Compute the left and right shift of an integer.
├── problem107.c                # Problem 107: Find the XOR of all numbers from 1 to N using the cycle pattern.
├── problem108.c                # Problem 108: Check whether the kth bit of an integer is set.
├── problem109.c                # Problem 109: Find the GCD and LCM of two integers.
├── problem110.c                # Problem 110: Print all prime numbers up to a given limit using the Sieve of Eratosthenes.
├── problem111.c                # Problem 111: Compute modular exponentiation using binary exponentiation.
└── README.md                   # Repository documentation and progress tracker
# Subsequent solutions added sequentially
