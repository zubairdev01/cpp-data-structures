# C++ Data Structures

A structured collection of data structure implementations in C++, written while studying BS Computer Science at Virtual University of Pakistan. Every program is hand-typed, tested, and commented to reinforce understanding rather than just copy solutions.

![Language](https://img.shields.io/badge/language-C%2B%2B-blue)
![Status](https://img.shields.io/badge/status-in%20progress-yellow)
![License](https://img.shields.io/badge/license-MIT-green)

## Table of Contents
- [About](#about)
- [Topics Covered](#topics-covered)
- [Repository Structure](#repository-structure)
- [Getting Started](#getting-started)
- [Complexity Cheat Sheet](#complexity-cheat-sheet)
- [Learning Resources](#learning-resources)
- [Roadmap](#roadmap)
- [Author](#author)
- [License](#license)

## About
This repository is my personal learning log for Data Structures and Algorithms (DSA) in C++. The goals are to:

- Build a solid foundation in pointers, memory, and recursion
- Implement each structure from scratch, without relying on the STL
- Analyse time and space complexity using Big-O notation
- Prepare for technical interviews and university coursework

## Topics Covered

### Fundamentals
- [x] Big-O notation
- [x] Recursion

### Linked Lists
- [x] Insert and print
- [x] Delete the nth node
- [x] Reverse (iterative)
- [x] Reverse (recursive)
- [x] Print using recursion
- [ ] Doubly linked list

### Stacks
- [x] Array-based stack
- [x] Linked-list-based stack
- [x] Balanced parentheses checker
- [x] Infix to postfix conversion
- [x] Reverse a list using a stack

### Binary Search Tree
- [x] Find minimum and maximum (iterative and recursive)
- [ ] Insert, search, delete
- [ ] Traversals (inorder, preorder, postorder, level order)
- [ ] Height of a tree

### Upcoming
- [ ] Queues (array and linked list)
- [ ] Heaps and priority queues
- [ ] Hashing
- [ ] Graphs (BFS, DFS)
- [ ] Sorting and searching algorithms

## Repository Structure
```
cpp-data-structures/
├── 01-linked-list/
├── 02-stack/
├── 03-binary-search-tree/
├── 04-recursion/
├── notes/
├── .gitignore
└── README.md
```
Each folder contains standalone `.cpp` files with a short description at the top of every file.

## Getting Started

### Prerequisites
- A C++ compiler (g++ / MinGW), or Dev-C++ IDE
- Git

### Clone the repository
```bash
git clone https://github.com/zubairdev01/cpp-data-structures.git
cd cpp-data-structures
```

### Compile and run
```bash
g++ 01-linked-list/reverse_list.cpp -o reverse_list
./reverse_list        # Linux / macOS
reverse_list.exe      # Windows
```

You can also open any `.cpp` file in Dev-C++ and press **F11** to compile and run.

## Complexity Cheat Sheet

| Structure | Access | Search | Insert | Delete |
|---|---|---|---|---|
| Array | O(1) | O(n) | O(n) | O(n) |
| Linked List | O(n) | O(n) | O(1) at head | O(n) |
| Stack | O(n) | O(n) | O(1) | O(1) |
| BST (average) | O(log n) | O(log n) | O(log n) | O(log n) |

## Learning Resources
- [Data Structures Using C and C++ (mycodeschool), freeCodeCamp](https://www.youtube.com/@freecodecamp)
- [C++ Tutorials in Hindi, CodeWithHarry](https://www.youtube.com/@CodeWithHarry)
- Virtual University course material (CS301)

## Roadmap
1. Complete linked lists, stacks, and queues
2. Master tree structures and traversals
3. Move on to graphs and hashing
4. Solve practice problems on LeetCode and GeeksforGeeks
5. Add notes with diagrams for each structure

## Author
**Muhammad Zubair**
BS Computer Science, Virtual University of Pakistan
GitHub: [@zubairdev01](https://github.com/zubairdev01)

## License
This project is licensed under the MIT License. You are free to use it for learning purposes.

---
If this repository helps you, consider giving it a ⭐
