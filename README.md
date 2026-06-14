# C++ Standard Template Library (STL) - DSA & Software Development Guide

A comprehensive guide to the most important STL containers, algorithms, and utilities used in Data Structures & Algorithms (DSA) and professional software development.

---

## Table of Contents
1. [Introduction](#introduction)
2. [STL Containers](#stl-containers)
3. [STL Algorithms](#stl-algorithms)
4. [Code Examples](#code-examples)
5. [Best Practices](#best-practices)
6. [Performance Comparison](#performance-comparison)
7. [Running Examples](#running-examples)

---

## Introduction

The C++ Standard Template Library (STL) is a powerful collection of template classes and functions that provide generic programming features.

### Four Main Components:
- **Containers**: Data structures (Vector, Set, Map, Queue, Stack, etc.)
- **Iterators**: Objects that point to elements within containers
- **Algorithms**: Functions for processing sequences (Sort, Find, Transform, etc.)
- **Function Objects**: Objects that act like functions (Comparators, Lambdas)

---

## STL Containers

### 1. **Vector** - Dynamic Array
```cpp
#include <vector>
std::vector<int> vec;
vec.push_back(10);  // O(1) amortized
```

**Time Complexity:**
- Access: O(1)
- Insert/Delete (end): O(1) amortized
- Insert/Delete (middle): O(n)
- Search: O(n)

**Use Cases:** Random access, dynamic sizing, most common DSA container

---

### 2. **Set** - Sorted Unique Elements (BST)
```cpp
#include <set>
std::set<int> s;
s.insert(10);       // O(log n)
s.erase(10);        // O(log n)
```

**Time Complexity:**
- Insert: O(log n)
- Delete: O(log n)
- Search: O(log n)
- Iteration (sorted): O(n)

**Use Cases:** Unique sorted elements, range queries, sorted data needed

---

### 3. **Unordered Set** - Hash Table Based
```cpp
#include <unordered_set>
std::unordered_set<int> uset;
uset.insert(10);    // O(1) average
uset.find(10);      // O(1) average
```

**Time Complexity:**
- Insert: O(1) average, O(n) worst case
- Delete: O(1) average, O(n) worst case
- Search: O(1) average, O(n) worst case

**Use Cases:** Fast lookups, duplicate detection, no ordering needed

---

### 4. **Map** - Key-Value Pairs (BST)
```cpp
#include <map>
std::map<string, int> m;
m["apple"] = 5;     // O(log n)
m.erase("apple");   // O(log n)
```

**Time Complexity:**
- Insert: O(log n)
- Delete: O(log n)
- Search: O(log n)

**Use Cases:** Sorted key-value storage, frequency counting with order

---

### 5. **Unordered Map** - Hash-based Key-Value
```cpp
#include <unordered_map>
std::unordered_map<string, int> umap;
umap["apple"] = 5;  // O(1) average
```

**Time Complexity:**
- Insert: O(1) average
- Delete: O(1) average
- Search: O(1) average

**Use Cases:** Fast caching, grouping problems, most used in production

---

### 6. **Priority Queue** - Max/Min Heap
```cpp
#include <queue>
std::priority_queue<int> maxHeap;  // Max heap
std::priority_queue<int, vector<int>, greater<int>> minHeap;
maxHeap.push(10);   // O(log n)
maxHeap.pop();      // O(log n)
```

**Time Complexity:**
- Insert: O(log n)
- Delete top: O(log n)
- Access top: O(1)

**Use Cases:** Dijkstra's algorithm, Huffman coding, Top K problems

---

### 7. **Queue** - FIFO
```cpp
#include <queue>
std::queue<int> q;
q.push(10);         // O(1)
q.pop();            // O(1)
```

**Time Complexity:** All operations O(1)

**Use Cases:** BFS traversal, process scheduling, producer-consumer

---

### 8. **Stack** - LIFO
```cpp
#include <stack>
std::stack<int> stk;
stk.push(10);       // O(1)
stk.pop();          // O(1)
```

**Time Complexity:** All operations O(1)

**Use Cases:** DFS traversal, expression evaluation, backtracking

---

### 9. **Deque** - Double-ended Queue
```cpp
#include <deque>
std::deque<int> dq;
dq.push_back(10);   // O(1)
dq.push_front(5);   // O(1)
dq[0];              // O(1) random access
```

**Time Complexity:**
- Insert/Delete (both ends): O(1)
- Random Access: O(1)
- Insert/Delete (middle): O(n)

**Use Cases:** Sliding window, task scheduling, cache implementation

---

## STL Algorithms

### Sorting
- `std::sort()` - O(n log n) QuickSort variant
- `std::stable_sort()` - O(n log n) maintains order
- `std::partial_sort()` - O(n log k) for top K elements

### Binary Search (requires sorted container)
- `std::binary_search()` - Check if element exists
- `std::lower_bound()` - First element >= value
- `std::upper_bound()` - First element > value

### Searching
- `std::find()` - Linear search O(n)
- `std::find_if()` - Search with condition
- `std::count()` - Count occurrences

### Transformation
- `std::transform()` - Apply function to elements
- `std::copy()` - Copy elements
- `std::copy_if()` - Conditional copy

### Set Operations (on sorted ranges)
- `std::set_union()` - Union of two sets
- `std::set_intersection()` - Intersection
- `std::set_difference()` - Difference

### Min/Max
- `std::min_element()` - Find minimum
- `std::max_element()` - Find maximum
- `std::minmax_element()` - Find both

---

## Performance Comparison

| Operation | Vector | Set | UnorderedSet | Map | UnorderedMap | PriorityQueue |
|-----------|--------|-----|--------------|-----|--------------|---------------|
| Insert | O(1)* | O(log n) | O(1)* | O(log n) | O(1)* | O(log n) |
| Delete | O(n) | O(log n) | O(1)* | O(log n) | O(1)* | O(log n) |
| Search | O(n) | O(log n) | O(1)* | O(log n) | O(1)* | O(n) |
| Access | O(1) | - | - | O(log n) | O(1)* | O(1) top |
| Iteration | O(n) | O(n) sorted | O(n) | O(n) sorted | O(n) | O(n) |

*Amortized for unordered containers

---

## Best Practices

### 1. **Choose the Right Container**
```cpp
// Random access needed → Vector
// Sorted unique elements → Set
// Fast lookups (unordered) → Unordered Set
// Key-value with sorting → Map
// Key-value fast lookups → Unordered Map
// Need max/min efficiently → Priority Queue
```

### 2. **Use const References**
```cpp
void process(const std::vector<int>& v) {
    for (const auto& elem : v) {
        std::cout << elem;
    }
}
```

### 3. **Range-based For Loops**
```cpp
// Modern C++ (preferred)
for (const auto& elem : container) {
    process(elem);
}
```

### 4. **Reserve Space to Avoid Reallocations**
```cpp
std::vector<int> v;
v.reserve(1000);  // Avoid multiple allocations
for (int i = 0; i < 1000; i++) {
    v.push_back(i);  // O(1) without reallocation
}
```

### 5. **Use Lambda Functions**
```cpp
// Sort with custom comparator
std::sort(v.begin(), v.end(), [](int a, int b) {
    return a > b;  // Descending
});

// Find with condition
auto it = std::find_if(v.begin(), v.end(), [](int x) {
    return x % 2 == 0;  // Find first even
});
```

### 6. **Proper Iterator Usage**
```cpp
// ❌ WRONG - Iterator invalidated
for (auto it = v.begin(); it != v.end(); ++it) {
    if (*it == 5) v.erase(it);  // Bug!
}

// ✅ CORRECT - Use returned iterator
for (auto it = v.begin(); it != v.end(); ) {
    if (*it == 5) {
        it = v.erase(it);
    } else {
        ++it;
    }
}
```

---

## Running Examples

### Compile All
```bash
make
```

### Run All Examples
```bash
make run
```

### Run Specific Example
```bash
make run-example-1  # Vectors
make run-example-2  # Sets
make run-example-3  # Maps
make run-example-4  # Priority Queue
make run-example-5  # Queue & Stack
make run-example-6  # Deque
```

### Run Specific DSA Problems
```bash
make run-two-sum        # Two Sum
make run-top-k          # Top K Frequent Elements
make run-lru            # LRU Cache
make run-bfs            # Graph BFS
make run-sliding        # Sliding Window Maximum
```

### Clean Compiled Files
```bash
make clean
```

---

## Repository Structure

```
STL-DSA-Guide/
├── README.md                      # This file
├── Makefile                       # Build configuration
├── LICENSE                        # MIT License
├── .gitignore
│
├── examples/
│   ├── 01_vectors.cpp             # Vector operations
│   ├── 02_sets.cpp                # Set & Unordered Set
│   ├── 03_maps.cpp                # Map & Unordered Map
│   ├── 04_priority_queue.cpp      # Heaps (Max/Min)
│   ├── 05_queue_stack.cpp         # Queue & Stack
│   └── 06_deque.cpp               # Deque with sliding window
│
└── dsa_problems/
    ├── two_sum.cpp                # Two Sum - O(n)
    ├── top_k_frequent.cpp         # Top K Frequent - O(n log k)
    ├── lru_cache.cpp              # LRU Cache - O(1)
    ├── graph_bfs.cpp              # Graph BFS - O(V+E)
    └── sliding_window_max.cpp     # Sliding Window - O(n)
```

---

## Real-World Applications in Production

### 1. **Caching Systems**
```cpp
std::unordered_map<std::string, CachedValue> cache;
// Fast lookups for cache hits
```

### 2. **Task Scheduling**
```cpp
std::priority_queue<Task> taskQueue;
// Process high-priority tasks first
```

### 3. **Event Processing**
```cpp
std::queue<Event> eventQueue;
// Process events in order
```

### 4. **Graph Algorithms**
```cpp
std::unordered_set<int> visited;
std::queue<int> toProcess;
// Track visited nodes in BFS
```

### 5. **Configuration Management**
```cpp
std::map<std::string, std::string> config;
// Sorted settings for easy lookup
```

---

## Key Takeaways

1. ✅ **Vector** is the default - use unless you need something specific
2. ✅ **Unordered containers** are fastest for lookups (average O(1))
3. ✅ **Ordered containers** maintain sorted order (O(log n))
4. ✅ **Priority Queue** is essential for heap-based algorithms
5. ✅ **Queue & Stack** are fundamental for BFS/DFS
6. ✅ **Always consider complexity** when choosing containers
7. ✅ **Use modern C++** (C++17 or later) features
8. ✅ **Profile your code** - theory ≠ practice always

---

## Resources

- [cppreference.com](https://en.cppreference.com/) - Complete STL documentation
- [GeeksforGeeks STL](https://www.geeksforgeeks.org/the-c-standard-template-library-stl/) - Tutorial with examples
- [LeetCode](https://leetcode.com/) - Practice DSA problems
- [Codeforces](https://codeforces.com/) - Competitive programming

---

## Contributing

Feel free to add more examples, algorithms, or optimizations! This guide is a living document for the programming community.

---

## License

MIT License - Free to use for educational and commercial purposes

---

**Last Updated:** June 2026

**Happy Coding! 🚀**
