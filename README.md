# Data Structures and Algorithms in C

A personal practice repository covering core data structures and algorithms in C. The programs are original learning examples, organized by topic and written for clarity.

**Owner:** [@Gaganaashreerajesh](https://github.com/Gaganaashreerajesh)

## Topics

| Folder | Topics |
|---|---|
| `01-arrays-searching` | Array operations, linear search, binary search |
| `02-sorting` | Bubble sort, selection sort, insertion sort |
| `03-stacks-queues` | Stack, circular queue, infix-to-postfix |
| `04-linked-lists` | Singly and doubly linked lists, reversal |
| `05-trees-graphs` | Binary search tree, BFS, DFS |
| `06-hashing` | Hash table with linear probing |

## Compile and run

Use GCC or another C11-compatible compiler. For example:

```bash
gcc -std=c11 -Wall -Wextra -pedantic 01-arrays-searching/array_operations.c -o array_operations
./array_operations
```

Each source file has its own `main` function, so compile one program at a time. See `Makefile` for convenient build targets.

## Learning notes

- Inputs are read from the terminal unless an example uses fixed data.
- These are teaching examples; review boundary conditions and complexity as you practice.
- Contributions and improvements are welcome.
