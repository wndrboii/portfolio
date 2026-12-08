# C/C++ data structures & algorithms

| Folder | Description |
|---|---|
| `sznur-doubly-linked-list` | Big integers stored digit-by-digit in a doubly linked list; `operator+` / `operator-` overloads |
| `bst-vs-splay-tree` | Counting word occurrences in a text with a BST and a Splay tree, comparing performance |
| `tree-234` | 2-3-4 tree / B-tree experiments and a word-counting tree |
| `sorting` | Quicksort variants (random pivot, median of 3, median of medians 5/7) with timing; counting sort; merge sort |
| `hanoi` | Recursive Tower of Hanoi |

## Build

```bash
g++ -std=c++17 -O2 sznur-doubly-linked-list/*.cpp -o sznur && ./sznur
g++ -std=c++17 -O2 sorting/quicksort_variants.cpp -o qs && ./qs
```
