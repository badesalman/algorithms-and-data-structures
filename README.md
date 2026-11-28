# Algorithms and Data Structures

[![Tests](https://github.com/badesalman/algorithms-and-data-structures/actions/workflows/tests.yml/badge.svg)](https://github.com/badesalman/algorithms-and-data-structures/actions/workflows/tests.yml)

My C++ solutions to the laboratory tasks of the Algorithms and Data Structures course (winter semester 2025/2026) at the Faculty of Mathematics and Information Science, Warsaw University of Technology.

Each folder holds one task: `solution.cpp` and the sample tests `inN.txt` with the expected output `outN.txt`. All programs read several data sets from standard input and print one answer per data set.

## Tasks

| Folder | Problem | Technique | Time |
| --- | --- | --- | --- |
| [`bst-insert-search`](bst-insert-search) | Insert into and search a binary search tree, print traversals | Iterative BST insert and search, recursive traversals | O(h) per operation |
| [`tree-reconstruction`](tree-reconstruction) | Rebuild a binary tree from two traversal orders (pre/in, in/post, pre/post) | Divide and conquer on traversal ranges | O(n²) |
| [`inversions`](inversions) | Count inversions in a permutation | Fenwick tree (binary indexed tree) | O(n log n) |
| [`k-th-statistics`](k-th-statistics) | Answer queries "is the k-th largest value at least x?" | Sort once, then scan from the largest | O(n log n) + O(k) per query |
| [`candy-rod-cutting`](candy-rod-cutting) | Best price for cutting a bar into pieces | Dynamic programming (rod cutting) | O(n²) |
| [`knapsack`](knapsack) | 0/1 knapsack: maximum value within capacity W | Dynamic programming table | O(n·W) |
| [`jumps`](jumps) | Minimum number of jumps to pass the end of an array | Greedy, tracking the farthest reachable index | O(n) |
| [`lightest-subsequence`](lightest-subsequence) | Lightest subsequence that never skips more than two elements in a row | Dynamic programming with three rolling states | O(n), O(1) memory |
| [`box-tower`](box-tower) | Highest tower of boxes, each fitting on the one below (rotation allowed) | Longest-path DP with parent pointers to rebuild the tower | O(n²) |
| [`pizza-party`](pizza-party) | Two players take slices from the ends of a circular pizza; maximum guaranteed total for the first | Interval DP over circular ranges with prefix sums | O(n²) |
| [`dijkstra`](dijkstra) | Shortest path from vertex 0 to vertex n−1 | Dijkstra with an array scan, edges in linked adjacency lists (C style) | O(n² + m) |
| [`rainforest-bus`](rainforest-bus) | Earliest arrival when buses only leave at full hours | Dijkstra where the departure time is rounded up to the next full hour | O(n² + m) |
| [`directed-cycle`](directed-cycle) | Does a directed graph contain a cycle? | Kahn's topological sort: a cycle exists if some vertex is never removed | O(n + m) |

## Running the tests

Requirements: a C++17 compiler (g++ or clang++) and bash.

```bash
./run_tests.sh
```

The script builds every solution and compares its output on each sample input with the expected output. GitHub Actions runs it on every push.

To run a single task:

```bash
g++ -std=c++17 -O2 knapsack/solution.cpp -o knapsack.out
./knapsack.out < knapsack/in1.txt
```
