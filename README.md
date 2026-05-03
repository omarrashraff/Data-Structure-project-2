# 🔗 Linked List Data Structures in C++

A collection of linked list implementations in pure C++ for educational purposes. Built by [@omarrashraff](https://github.com/omarrashraff) and [@minshawi0](https://github.com/minshawi0)

---

## Tasks

### Task 1 — Ordered Linked List with Frequency Counting
A C++ implementation of a **sorted singly linked list** that tracks duplicate values using a counter inside each node instead of storing multiple nodes for the same value. Supports insertion in sorted order, deletion, descending display, max removal, array-based generation, and full list clearing.

Key features:
- Inserts elements in ascending sorted order automatically
- Tracks duplicates with an in-node `ctr` counter instead of repeated nodes
- Deletes a single occurrence of a value (decrements counter or removes node)
- Displays all elements in ascending order (repeated by frequency)
- Displays all elements in descending order using a temporary array
- Removes all occurrences of the maximum element
- Generates the list from an input array
- Clears all nodes with proper memory cleanup

---

### Task 2 — Character Double Linked List (String Manipulation)
A C++ implementation of a **doubly linked list** where each node stores a single character, effectively modeling a string as a linked structure. Supports a full suite of string operations including concatenation, removal by index, substring extraction, substring search, and substring replacement.

Key features:
- Builds the list from a string character by character
- Adds to tail and removes from head or tail in O(1)
- Removes a character at any given index
- Counts and displays the length of the list
- Searches for a substring and returns its starting index
- Extracts a substring starting at a given index with a given length
- Replaces all occurrences of a substring with another
- Concatenates two doubly linked lists together
- Overloads `<<` operator for clean console output
- Destructor ensures full memory cleanup

---

## Structure

```
linked-list-data-structures-cpp/
├── Task1-OrderedLinkedList/
│   └── main.cpp      # OrderedLL with Node (info, next, ctr)
└── Task2-CharDLL/
    └── main.cpp      # charDLL with node (info, next, previous)
```

---

## Concepts Demonstrated

| Concept | Where Used |
|---|---|
| Singly Linked List | Task 1 — `OrderedLL` with sorted insertion |
| Doubly Linked List | Task 2 — `charDLL` with `next` and `previous` pointers |
| Frequency Counting | Task 1 — `ctr` field avoids duplicate nodes |
| Dynamic Memory | Both tasks — `new` / `delete` for all nodes |
| Operator Overloading | Task 2 — `<<` for printing the list |
| String Manipulation | Task 2 — search, extract, replace, concatenate |
| Destructor | Task 2 — cleans up all nodes on object destruction |

---

## How to Run

### Prerequisites
- A C++ compiler supporting C++11 or later (e.g. `g++`, `clang++`)

### Task 1

```bash
g++ -o ordered_list Task1-OrderedLinkedList/main.cpp
./ordered_list
```

### Task 2

```bash
g++ -o char_dll Task2-CharDLL/main.cpp
./char_dll
```

---

## Purpose

These implementations are built for learning and understanding the foundations of linked list data structures. No external libraries are used — everything is implemented from scratch using raw pointers.

---

## Authors

- [Omar Ashraf](https://github.com/omarrashraff)
- [Mohamed Ahmed](https://github.com/minshawi0)
