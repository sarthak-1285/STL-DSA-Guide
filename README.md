# STL-DSA-Guide

A practical C++ STL handbook for DSA, coding interviews, competitive programming, and software development.

## Topics Covered
- STL Architecture
- Iterators
- Sequence Containers
- Associative Containers
- STL Algorithms
- Complexity Analysis
- Interview Patterns
- Industry Applications
## Repository Structure


# C++ STL Interview Repository


# C++ STL Guide for DSA and Software Development

A practical interview-focused guide to the most important components of the C++ Standard Template Library (STL).

This repository is designed for:

- Data Structures and Algorithms preparation
- Technical interviews
- Competitive Programming
- Backend software development
- System programming
- C++ projects in industry

The goal is not just to learn syntax, but to understand:

- What each STL component does
- When to use it
- When not to use it
- Major functions used in interviews
- Time complexities
- Common mistakes
- Real-world applications

---

# What is STL?

The Standard Template Library (STL) is a collection of generic classes and functions provided by C++.

Instead of implementing data structures and algorithms from scratch, STL provides optimized and tested implementations.

Example:

Instead of writing your own dynamic array:

```cpp
vector<int> arr;
```

Instead of implementing a sorting algorithm:

```cpp
sort(arr.begin(), arr.end());
```

---

# Why Companies Use STL

## Faster Development

Developers focus on solving business problems instead of rewriting common structures.

## Reliability

STL implementations are heavily tested.

## Performance

Most implementations are highly optimized.

## Maintainability

Readable and standard code is easier for teams to understand.

## Portability

Works across compilers supporting modern C++.

---

# STL Architecture

STL mainly consists of five parts.

## 1. Containers

Store data.

Examples:

- vector
- deque
- list
- set
- map
- unordered_map

---

## 2. Algorithms

Perform operations on data.

Examples:

- sort()
- find()
- reverse()
- binary_search()

---

## 3. Iterators

Used to traverse containers.

They behave similarly to pointers.

---

## 4. Function Objects (Functors)

Objects behaving like functions.

Example:

```cpp
greater<int>()
```

Used for custom ordering.

---

## 5. Allocators

Handle memory allocation internally.

Rarely used directly in interviews.

---

# Iterators

## What are Iterators?

Iterators provide a way to access elements of containers.

Think of them as generalized pointers.

Example:

```cpp
vector<int> v = {10,20,30};

for(auto it = v.begin(); it != v.end(); it++)
{
    cout << *it << " ";
}
```

Output:

10 20 30

---

# Why Iterators Matter

Most STL algorithms operate using iterators.

Example:

```cpp
sort(v.begin(), v.end());
```

The algorithm does not know the container.

It only knows the iterator range.

---

# Types of Iterators

## Input Iterator

Read-only traversal.

Example:

Reading from input streams.

---

## Output Iterator

Write-only traversal.

Example:

Writing to output streams.

---

## Forward Iterator

Move only forward.

Supported by:

- forward_list
- unordered_set
- unordered_map

---

## Bidirectional Iterator

Move both directions.

Supported by:

- list
- set
- map

Example:

```cpp
it++;
it--;
```

---

## Random Access Iterator

Direct jumping.

Supported by:

- vector
- deque
- array

Example:

```cpp
it + 5
it - 2
```

---

# Iterator Functions

## begin()

Returns iterator to first element.

```cpp
v.begin();
```

Complexity:

O(1)

---

## end()

Iterator after last element.

```cpp
v.end();
```

Complexity:

O(1)

---

## rbegin()

Reverse beginning.

```cpp
v.rbegin();
```

Used for reverse traversal.

---

## rend()

Reverse ending iterator.

```cpp
v.rend();
```

---

# VECTOR

# What is Vector?

Vector is a dynamic array.

It automatically resizes when needed.

Header:

```cpp
#include <vector>
```

Declaration:

```cpp
vector<int> v;
```

---

# Why Vector is Important

Vector is the most frequently used STL container.

Interview frequency: Extremely High

Industry usage: Extremely High

Competitive programming: Extremely High

---

# Internal Working

Vector stores elements in contiguous memory.

Example:

```
10 20 30 40
```

Memory:

```
|10|20|30|40|
```

---

# Advantages

- Fast random access
- Dynamic resizing
- Cache friendly
- Easy to use

---

# Disadvantages

- Insertion at beginning is expensive
- Deletion at beginning is expensive
- Reallocation may occur

---

# Major Vector Functions

## push_back()

Adds element at end.

```cpp
v.push_back(10);
```

Complexity:

Amortized O(1)

---

## pop_back()

Removes last element.

```cpp
v.pop_back();
```

Complexity:

O(1)

---

## size()

Returns number of elements.

```cpp
v.size();
```

Complexity:

O(1)

---

## empty()

Checks whether vector is empty.

```cpp
v.empty();
```

Returns:

true or false

Complexity:

O(1)

---

## front()

Returns first element.

```cpp
v.front();
```

Complexity:

O(1)

---

## back()

Returns last element.

```cpp
v.back();
```

Complexity:

O(1)

---

## at()

Bounds-checked access.

```cpp
v.at(2);
```

Throws exception if invalid index.

Complexity:

O(1)

---

## operator[]

Direct access.

```cpp
v[2];
```

Complexity:

O(1)

No bounds checking.

---

## clear()

Removes all elements.

```cpp
v.clear();
```

Complexity:

O(n)

---

## insert()

Insert at position.

```cpp
v.insert(v.begin()+1, 50);
```

Complexity:

O(n)

---

## erase()

Remove element.

```cpp
v.erase(v.begin()+2);
```

Complexity:

O(n)

---

## resize()

Changes size.

```cpp
v.resize(10);
```

Complexity:

O(n)

---

## reserve()

Changes capacity.

```cpp
v.reserve(100);
```

Helps avoid reallocations.

Complexity:

O(n) if reallocation occurs.

---

## capacity()

Returns allocated storage.

```cpp
v.capacity();
```

Complexity:

O(1)

---

# Common Interview Questions

## Difference between size() and capacity()

size():
Actual elements.

capacity():
Allocated storage.

---

## Difference between at() and []

at():
Bounds checked.

[]:
Faster but unsafe.

---

## Why reserve()?

Reduces reallocations.

Improves performance.

---

# Industry Uses of Vector

- User lists
- Product catalogs
- Game entities
- Graph adjacency lists
- Dynamic datasets
- Image processing buffers

---

# PAIR

# What is Pair?

Stores two values together.

Header:

```cpp
#include <utility>
```

Declaration:

```cpp
pair<int,int> p;
```

---

# Why Pair is Important

Very common in DSA.

Frequently used with:

- sorting
- maps
- graphs
- priority queues

---

# Creating Pairs

```cpp
pair<int,int> p = {1,2};
```

or

```cpp
pair<int,int> p(1,2);
```

---

# Accessing Elements

## first

```cpp
p.first
```

---

## second

```cpp
p.second
```

---

# make_pair()

Creates pair.

```cpp
auto p = make_pair(10,20);
```

---

# Nested Pair

```cpp
pair<int,pair<int,int>> p;
```

Example:

Coordinate systems.

---

# Pair in Sorting

Example:

```cpp
vector<pair<int,int>> v;

sort(v.begin(), v.end());
```

Default sorting:

- first ascending
- second ascending

---

# Industry Uses of Pair

- Coordinate representation
- Key-value data
- Graph edges
- Returning multiple values
- Scheduling systems

---

# DEQUE

# What is Deque?

Deque means Double Ended Queue.

Header:

```cpp
#include <deque>
```

Declaration:

```cpp
deque<int> dq;
```

---

# Internal Working

Implemented using segmented memory blocks.

Unlike vector:

Not fully contiguous.

---

# Advantages

- Fast insertion at front
- Fast insertion at back
- Random access supported

---

# Disadvantages

- Slightly slower than vector
- More memory overhead

---

# Major Deque Functions

## push_back()

```cpp
dq.push_back(10);
```

Complexity:

O(1)

---

## push_front()

```cpp
dq.push_front(5);
```

Complexity:

O(1)

---

## pop_back()

```cpp
dq.pop_back();
```

Complexity:

O(1)

---

## pop_front()

```cpp
dq.pop_front();
```

Complexity:

O(1)

---

## front()

```cpp
dq.front();
```

Complexity:

O(1)

---

## back()

```cpp
dq.back();
```

Complexity:

O(1)

---

## at()

```cpp
dq.at(2);
```

Complexity:

O(1)

---

## operator[]

```cpp
dq[2];
```

Complexity:

O(1)

---

## insert()

```cpp
dq.insert(dq.begin()+2,100);
```

Complexity:

O(n)

---

## erase()

```cpp
dq.erase(dq.begin()+2);
```

Complexity:

O(n)

---

## clear()

```cpp
dq.clear();
```

Complexity:

O(n)

---

# Vector vs Deque

| Feature | Vector | Deque |
|----------|---------|--------|
| Random Access | O(1) | O(1) |
| push_back | O(1) | O(1) |
| push_front | O(n) | O(1) |
| Contiguous Memory | Yes | No |
| Cache Performance | Better | Slightly Lower |

---

# Industry Uses of Deque

- Browser history
- Sliding window problems
- Task scheduling
- Undo/Redo systems
- Streaming applications

---


# LIST

# What is List?

`std::list` is a doubly linked list provided by the STL.

Header:

```cpp
#include <list>
```

Declaration:

```cpp
list<int> l;
```

Unlike vectors, elements are not stored in contiguous memory.

Each node contains:

- Data
- Pointer to next node
- Pointer to previous node

Visual Representation:

```
NULL <- [10] <-> [20] <-> [30] -> NULL
```

---

# Why List is Important

Interview Frequency: Medium

Industry Usage: Moderate

Competitive Programming: Low

Although vectors are preferred in most situations, interviewers often ask when a linked list is a better choice.

---

# Advantages

- Fast insertion anywhere
- Fast deletion anywhere
- No reallocation
- Stable iterators

---

# Disadvantages

- No random access
- More memory usage
- Poor cache performance
- Slower traversal than vector

---

# Major List Functions

## push_back()

Adds element at end.

```cpp
l.push_back(10);
```

Complexity:

O(1)

---

## push_front()

Adds element at beginning.

```cpp
l.push_front(5);
```

Complexity:

O(1)

---

## pop_back()

Removes last element.

```cpp
l.pop_back();
```

Complexity:

O(1)

---

## pop_front()

Removes first element.

```cpp
l.pop_front();
```

Complexity:

O(1)

---

## front()

Returns first element.

```cpp
l.front();
```

Complexity:

O(1)

---

## back()

Returns last element.

```cpp
l.back();
```

Complexity:

O(1)

---

## insert()

Insert before iterator position.

```cpp
auto it = l.begin();
advance(it, 1);

l.insert(it, 100);
```

Complexity:

O(1) after reaching position

---

## erase()

Remove element.

```cpp
auto it = l.begin();

l.erase(it);
```

Complexity:

O(1)

---

## remove()

Removes all occurrences.

```cpp
l.remove(10);
```

Complexity:

O(n)

---

## reverse()

Reverses list.

```cpp
l.reverse();
```

Complexity:

O(n)

---

## sort()

Sorts list.

```cpp
l.sort();
```

Complexity:

O(n log n)

Note:

Unlike vector, you cannot use:

```cpp
sort(l.begin(), l.end());
```

because list does not support random access iterators.

---

## unique()

Removes consecutive duplicates.

```cpp
l.unique();
```

Complexity:

O(n)

---

## clear()

Removes all elements.

```cpp
l.clear();
```

Complexity:

O(n)

---

# Common Interview Questions

## Why can't we use binary search on list?

Binary search requires random access.

List only supports bidirectional iterators.

---

## When should list be preferred over vector?

Use list when frequent insertions and deletions occur in the middle of the sequence.

---

# Industry Uses of List

- Undo/Redo systems
- Media playlists
- Navigation systems
- LRU cache implementations
- Memory managers

---

# STACK

# What is Stack?

Stack follows the LIFO principle.

LIFO:

Last In First Out

Example:

```
Push: 10 20 30

Top
 ↓
30
20
10

Pop → 30
```

Header:

```cpp
#include <stack>
```

Declaration:

```cpp
stack<int> st;
```

---

# Why Stack is Important

Interview Frequency: Very High

Industry Usage: High

Competitive Programming: High

Many algorithms are built using stacks.

---

# Major Stack Functions

## push()

Insert element.

```cpp
st.push(10);
```

Complexity:

O(1)

---

## pop()

Remove top element.

```cpp
st.pop();
```

Complexity:

O(1)

---

## top()

Access top element.

```cpp
st.top();
```

Complexity:

O(1)

---

## empty()

Check whether stack is empty.

```cpp
st.empty();
```

Complexity:

O(1)

---

## size()

Returns number of elements.

```cpp
st.size();
```

Complexity:

O(1)

---

# Common Interview Questions

## Can we iterate through stack?

No.

Stack intentionally hides iterators.

---

## Why use stack instead of vector?

Stack restricts operations to maintain LIFO behavior.

---

# DSA Applications

- Parentheses matching
- Infix to postfix conversion
- DFS traversal
- Expression evaluation
- Next Greater Element
- Monotonic Stack problems

---

# Industry Uses of Stack

- Function call stack
- Browser navigation
- Undo operations
- Compiler parsing
- Expression evaluators

---

# QUEUE

# What is Queue?

Queue follows FIFO.

FIFO:

First In First Out

Example:

```
Front → 10 20 30 ← Rear

Pop → 10
```

Header:

```cpp
#include <queue>
```

Declaration:

```cpp
queue<int> q;
```

---

# Why Queue is Important

Interview Frequency: Very High

Industry Usage: High

Competitive Programming: High

---

# Major Queue Functions

## push()

Insert element.

```cpp
q.push(10);
```

Complexity:

O(1)

---

## pop()

Remove front element.

```cpp
q.pop();
```

Complexity:

O(1)

---

## front()

Returns front element.

```cpp
q.front();
```

Complexity:

O(1)

---

## back()

Returns rear element.

```cpp
q.back();
```

Complexity:

O(1)

---

## empty()

Checks if queue is empty.

```cpp
q.empty();
```

Complexity:

O(1)

---

## size()

Returns number of elements.

```cpp
q.size();
```

Complexity:

O(1)

---

# Common Interview Questions

## Why use queue?

When processing order matters.

The earliest inserted item should be processed first.

---

# DSA Applications

- Breadth First Search (BFS)
- Level Order Traversal
- Topological Sorting
- Scheduling Problems
- Producer-Consumer Problems

---

# Industry Uses of Queue

- Print queues
- Request processing
- Ticket booking systems
- Task scheduling
- Network packet processing

---

# PRIORITY QUEUE

# What is Priority Queue?

Priority Queue processes elements according to priority.

By default:

Largest element gets highest priority.

Internally implemented using a Heap.

Header:

```cpp
#include <queue>
```

Declaration:

```cpp
priority_queue<int> pq;
```

Example:

```
Insert:
10 50 20

Removal Order:
50
20
10
```

---

# Why Priority Queue is Important

Interview Frequency: Extremely High

Industry Usage: Very High

Competitive Programming: Extremely High

Many advanced algorithms rely on heaps.

---

# Major Priority Queue Functions

## push()

Insert element.

```cpp
pq.push(40);
```

Complexity:

O(log n)

---

## pop()

Remove highest priority element.

```cpp
pq.pop();
```

Complexity:

O(log n)

---

## top()

Access highest priority element.

```cpp
pq.top();
```

Complexity:

O(1)

---

## empty()

Checks whether queue is empty.

```cpp
pq.empty();
```

Complexity:

O(1)

---

## size()

Returns number of elements.

```cpp
pq.size();
```

Complexity:

O(1)

---

# Max Heap (Default)

```cpp
priority_queue<int> pq;
```

Output order:

Largest → Smallest

---

# Min Heap

```cpp
priority_queue<
    int,
    vector<int>,
    greater<int>
> pq;
```

Output order:

Smallest → Largest

---

# Priority Queue with Pair

Example:

```cpp
priority_queue<pair<int,int>> pq;
```

Useful for:

- Graph algorithms
- Scheduling
- Ranking systems

---

# Common Interview Questions

## What data structure implements priority_queue?

Binary Heap.

---

## Difference Between Queue and Priority Queue

| Feature | Queue | Priority Queue |
|----------|--------|----------------|
| Order | FIFO | Priority Based |
| Top Element | Oldest | Highest Priority |
| Insertion | O(1) | O(log n) |
| Removal | O(1) | O(log n) |

---

# DSA Applications

- Dijkstra's Algorithm
- Prim's Algorithm
- Huffman Coding
- Merge K Sorted Lists
- K Largest Elements
- Task Scheduling
- Median Problems

---

# Industry Uses of Priority Queue

- CPU Scheduling
- Emergency Systems
- Trading Engines
- Event Simulation
- Load Balancing
- Navigation Systems

---

# Interview Summary

| Container | Interview Frequency | Industry Usage |
|-----------|---------------------|----------------|
| list | Medium | Moderate |
| stack | Very High | High |
| queue | Very High | High |
| priority_queue | Extremely High | Very High |

---

# Key Takeaways

## Use vector when:
- Fast random access is needed.
- Most insertions occur at the end.

## Use list when:
- Frequent insertions/deletions occur in the middle.

## Use stack when:
- LIFO behavior is required.

## Use queue when:
- FIFO processing is required.

## Use priority_queue when:
- The highest or lowest priority element must be processed first.

---
# ASSOCIATIVE CONTAINERS

Associative containers store data using keys.

Unlike vectors and deques, elements are not stored according to insertion order.

Most associative containers internally use:

- Red Black Tree (Balanced BST)
- Hash Table

These containers are among the most important STL components for coding interviews.

---

# SET

# What is Set?

A set stores unique elements in sorted order.

Header:

```cpp
#include <set>
```

Declaration:

```cpp
set<int> s;
```

Example:

```cpp
s.insert(30);
s.insert(10);
s.insert(20);
s.insert(10);
```

Stored as:

```
10 20 30
```

Duplicate values are ignored.

---

# Internal Implementation

Implemented using a Red-Black Tree.

Properties:

- Self-balancing
- Sorted order maintained
- Logarithmic operations

---

# Why Set is Important

Interview Frequency: Very High

Industry Usage: High

Competitive Programming: Very High

---

# Major Set Functions

## insert()

Insert element.

```cpp
s.insert(10);
```

Complexity:

O(log n)

---

## erase()

Remove element.

```cpp
s.erase(10);
```

Complexity:

O(log n)

---

## find()

Search element.

```cpp
auto it = s.find(20);
```

Complexity:

O(log n)

Returns:

- Iterator if found
- s.end() if not found

---

## count()

Checks existence.

```cpp
s.count(20);
```

Returns:

- 1 if exists
- 0 otherwise

Complexity:

O(log n)

---

## size()

```cpp
s.size();
```

Complexity:

O(1)

---

## empty()

```cpp
s.empty();
```

Complexity:

O(1)

---

## clear()

```cpp
s.clear();
```

Complexity:

O(n)

---

## lower_bound()

Returns first element >= value.

```cpp
s.lower_bound(15);
```

Example:

```
10 20 30 40
```

Result:

```
20
```

Complexity:

O(log n)

---

## upper_bound()

Returns first element > value.

```cpp
s.upper_bound(20);
```

Result:

```
30
```

Complexity:

O(log n)

---

# Common Interview Questions

## Why does Set not allow duplicates?

Set is designed to store unique keys only.

---

## Is Set sorted?

Yes.

By default ascending order.

---

# Industry Uses

- Unique user IDs
- Unique product codes
- Duplicate removal
- Ranking systems
- Access control systems

---

# MULTISET

# What is Multiset?

Stores elements in sorted order.

Allows duplicates.

Header:

```cpp
#include <set>
```

Declaration:

```cpp
multiset<int> ms;
```

Example:

```cpp
ms.insert(10);
ms.insert(10);
ms.insert(10);
```

Stored:

```
10 10 10
```

---

# Major Multiset Functions

## insert()

```cpp
ms.insert(10);
```

Complexity:

O(log n)

---

## erase(value)

```cpp
ms.erase(10);
```

Removes ALL occurrences.

Complexity:

O(log n + count)

---

## erase(iterator)

```cpp
auto it = ms.find(10);

ms.erase(it);
```

Removes only one occurrence.

---

## count()

Returns frequency.

```cpp
ms.count(10);
```

Complexity:

O(log n)

---

## find()

```cpp
ms.find(10);
```

Complexity:

O(log n)

---

## lower_bound()

```cpp
ms.lower_bound(10);
```

Complexity:

O(log n)

---

## upper_bound()

```cpp
ms.upper_bound(10);
```

Complexity:

O(log n)

---

# Industry Uses

- Frequency management
- Inventory systems
- Event tracking
- Duplicate record processing

---

# SET VS MULTISET

| Feature | Set | Multiset |
|-----------|------|-----------|
| Duplicate Values | No | Yes |
| Sorted | Yes | Yes |
| Search | O(log n) | O(log n) |
| Insert | O(log n) | O(log n) |

---

# UNORDERED_SET

# What is Unordered Set?

Stores unique elements.

Uses Hash Table.

No sorting.

Header:

```cpp
#include <unordered_set>
```

Declaration:

```cpp
unordered_set<int> us;
```

Example:

```cpp
us.insert(30);
us.insert(10);
us.insert(20);
```

Possible output:

```
20 30 10
```

Order is not guaranteed.

---

# Internal Implementation

Hash Table

Average:

O(1)

Worst Case:

O(n)

---

# Why Unordered Set is Important

Interview Frequency: Extremely High

Industry Usage: Extremely High

Competitive Programming: Extremely High

---

# Major Functions

## insert()

```cpp
us.insert(10);
```

Average:

O(1)

---

## erase()

```cpp
us.erase(10);
```

Average:

O(1)

---

## find()

```cpp
us.find(20);
```

Average:

O(1)

---

## count()

```cpp
us.count(20);
```

Average:

O(1)

---

## size()

```cpp
us.size();
```

Average:

O(1)

---

## clear()

```cpp
us.clear();
```

Complexity:

O(n)

---

# Common Interview Questions

## Set vs Unordered Set?

Set:

- Sorted
- O(log n)

Unordered Set:

- Unsorted
- O(1) average

---

# Industry Uses

- Fast duplicate checking
- Authentication systems
- User lookup
- Cache validation

---

# MAP

# What is Map?

Stores key-value pairs.

Keys are unique.

Sorted according to key.

Header:

```cpp
#include <map>
```

Declaration:

```cpp
map<string,int> marks;
```

Example:

```cpp
marks["John"] = 90;
marks["Emma"] = 95;
```

---

# Internal Implementation

Red-Black Tree

Complexity:

O(log n)

---

# Why Map is Important

Interview Frequency: Extremely High

Industry Usage: Extremely High

Competitive Programming: Very High

---

# Major Map Functions

## insert()

```cpp
mp.insert({"Alice",95});
```

Complexity:

O(log n)

---

## operator[]

```cpp
mp["Alice"] = 95;
```

Complexity:

O(log n)

---

## find()

```cpp
mp.find("Alice");
```

Complexity:

O(log n)

---

## erase()

```cpp
mp.erase("Alice");
```

Complexity:

O(log n)

---

## count()

```cpp
mp.count("Alice");
```

Returns:

0 or 1

Complexity:

O(log n)

---

## lower_bound()

```cpp
mp.lower_bound("Bob");
```

Complexity:

O(log n)

---

## upper_bound()

```cpp
mp.upper_bound("Bob");
```

Complexity:

O(log n)

---

## size()

```cpp
mp.size();
```

Complexity:

O(1)

---

# Common Interview Questions

## Why use Map?

When sorted key-value storage is required.

---

## Can duplicate keys exist?

No.

Keys must be unique.

---

# Industry Uses

- Databases
- Configuration storage
- DNS systems
- Employee records
- Student management systems

---

# MULTIMAP

# What is Multimap?

Stores multiple values for the same key.

Header:

```cpp
#include <map>
```

Declaration:

```cpp
multimap<int,string> mm;
```

Example:

```cpp
mm.insert({1,"Math"});
mm.insert({1,"Physics"});
```

Allowed:

```
1 -> Math
1 -> Physics
```

---

# Major Functions

## insert()

```cpp
mm.insert({1,"Math"});
```

Complexity:

O(log n)

---

## find()

```cpp
mm.find(1);
```

Complexity:

O(log n)

---

## count()

```cpp
mm.count(1);
```

Complexity:

O(log n)

---

## equal_range()

Returns all entries of a key.

```cpp
auto range = mm.equal_range(1);
```

Complexity:

O(log n)

---

# Industry Uses

- One-to-many relationships
- Subject registration systems
- Product categories
- Event logging

---

# UNORDERED_MAP

# What is Unordered Map?

Stores key-value pairs using a hash table.

Keys are unique.

No sorting.

Header:

```cpp
#include <unordered_map>
```

Declaration:

```cpp
unordered_map<string,int> um;
```

---

# Internal Implementation

Hash Table

Average:

O(1)

Worst:

O(n)

---

# Why Unordered Map is the King of Interviews

Most frequency-based questions use unordered_map.

Examples:

- Frequency counting
- Two Sum
- Duplicate detection
- Character counting
- Hashing problems

---

# Major Functions

## insert()

```cpp
um.insert({"Apple",5});
```

Average:

O(1)

---

## operator[]

```cpp
um["Apple"]++;
```

Average:

O(1)

---

## erase()

```cpp
um.erase("Apple");
```

Average:

O(1)

---

## find()

```cpp
um.find("Apple");
```

Average:

O(1)

---

## count()

```cpp
um.count("Apple");
```

Average:

O(1)

---

## size()

```cpp
um.size();
```

Average:

O(1)

---

## clear()

```cpp
um.clear();
```

Complexity:

O(n)

---

# Map vs Unordered Map

| Feature | Map | Unordered Map |
|----------|------|---------------|
| Data Structure | Red Black Tree | Hash Table |
| Sorted | Yes | No |
| Search | O(log n) | O(1) Avg |
| Insert | O(log n) | O(1) Avg |
| Delete | O(log n) | O(1) Avg |
| Key Order | Maintained | Not Maintained |

---

# Set vs Unordered Set

| Feature | Set | Unordered Set |
|----------|------|---------------|
| Sorted | Yes | No |
| Search | O(log n) | O(1) Avg |
| Insert | O(log n) | O(1) Avg |
| Delete | O(log n) | O(1) Avg |

---

# Most Important Interview Containers Ranking

1. vector
2. unordered_map
3. map
4. set
5. priority_queue
6. stack
7. queue
8. unordered_set
9. multiset
10. deque
11. list
12. multimap

---
# STL ALGORITHMS

## What are STL Algorithms?

STL algorithms are predefined generic functions that work on iterator ranges.

They eliminate the need to manually implement common operations.

Example:

Instead of writing your own sorting algorithm:

```cpp
sort(v.begin(), v.end());
```

Instead of searching manually:

```cpp
find(v.begin(), v.end(), target);
```

---

# Why Algorithms are Important

Interview Frequency: Extremely High

Industry Usage: Extremely High

Competitive Programming: Extremely High

Interviewers expect candidates to know when to use STL algorithms instead of reinventing them.

---

# Iterator Range Convention

Most algorithms follow this format:

```cpp
algorithm(start_iterator, end_iterator);
```

Example:

```cpp
sort(v.begin(), v.end());
```

The range includes:

```
[start, end)
```

Meaning:

- start → included
- end → excluded

---

# sort()

## What is sort()?

Sorts elements in ascending order.

Header:

```cpp
#include <algorithm>
```

Example:

```cpp
vector<int> v = {5, 2, 8, 1};

sort(v.begin(), v.end());
```

Output:

```
1 2 5 8
```

---

## Complexity

O(n log n)

Uses IntroSort internally:

- Quick Sort
- Heap Sort
- Insertion Sort

---

## Descending Order

```cpp
sort(v.begin(), v.end(), greater<int>());
```

Output:

```
8 5 2 1
```

---

## Sorting Pairs

```cpp
vector<pair<int,int>> v;

sort(v.begin(), v.end());
```

Default order:

1. first ascending
2. second ascending

---

## Custom Comparator

```cpp
bool cmp(pair<int,int> a, pair<int,int> b)
{
    return a.second < b.second;
}

sort(v.begin(), v.end(), cmp);
```

---

# reverse()

## What is reverse()?

Reverses the order of elements.

Example:

```cpp
reverse(v.begin(), v.end());
```

Input:

```
1 2 3 4
```

Output:

```
4 3 2 1
```

---

## Complexity

O(n)

---

# find()

## What is find()?

Searches for an element linearly.

Example:

```cpp
auto it = find(v.begin(), v.end(), 20);
```

---

## Complexity

O(n)

---

## Element Found

```cpp
if(it != v.end())
    cout << "Found";
```

---

# binary_search()

## What is binary_search()?

Checks whether an element exists.

The range MUST be sorted.

Example:

```cpp
binary_search(v.begin(), v.end(), 20);
```

Returns:

```cpp
true
```

or

```cpp
false
```

---

## Complexity

O(log n)

---

# Common Mistake

Wrong:

```cpp
vector<int> v={3,1,2};

binary_search(v.begin(),v.end(),2);
```

Correct:

```cpp
sort(v.begin(),v.end());

binary_search(v.begin(),v.end(),2);
```

---

# lower_bound()

## What is lower_bound()?

Returns iterator to the first element that is:

```
>= target
```

Example:

```cpp
vector<int> v={10,20,20,30};

auto it=lower_bound(v.begin(),v.end(),20);
```

Points to:

```
20
```

---

## Complexity

O(log n)

---

# If Value Doesn't Exist

Example:

```
10 20 30 40
```

Target:

```
25
```

Returns:

```
30
```

---

# upper_bound()

## What is upper_bound()?

Returns iterator to the first element:

```
> target
```

Example:

```cpp
vector<int> v={10,20,20,30};

auto it=upper_bound(v.begin(),v.end(),20);
```

Points to:

```
30
```

---

## Complexity

O(log n)

---

# lower_bound vs upper_bound

Example:

```
10 20 20 20 30
```

Target:

```
20
```

lower_bound:

```
20 (first occurrence)
```

upper_bound:

```
30
```

---

# Frequency Using Bounds

```cpp
frequency =
upper_bound(v.begin(),v.end(),x)
-
lower_bound(v.begin(),v.end(),x);
```

Complexity:

O(log n)

---

# count()

## What is count()?

Counts occurrences of an element.

Example:

```cpp
count(v.begin(),v.end(),20);
```

---

## Complexity

O(n)

---

# max_element()

## What is max_element()?

Returns iterator to maximum element.

Example:

```cpp
auto it=max_element(v.begin(),v.end());

cout<<*it;
```

---

## Complexity

O(n)

---

# min_element()

## What is min_element()?

Returns iterator to minimum element.

Example:

```cpp
auto it=min_element(v.begin(),v.end());

cout<<*it;
```

---

## Complexity

O(n)

---

# accumulate()

## What is accumulate()?

Calculates sum.

Header:

```cpp
#include <numeric>
```

Example:

```cpp
accumulate(v.begin(),v.end(),0);
```

Input:

```
1 2 3 4
```

Output:

```
10
```

---

## Complexity

O(n)

---

# Product Example

```cpp
accumulate(
    v.begin(),
    v.end(),
    1,
    multiplies<int>()
);
```

---

# next_permutation()

## What is next_permutation()?

Generates the next lexicographical arrangement.

Example:

```cpp
vector<int> v={1,2,3};

next_permutation(v.begin(),v.end());
```

Output:

```
1 3 2
```

---

## Complexity

O(n)

---

# Previous Permutation

```cpp
prev_permutation(v.begin(),v.end());
```

---

# all_of()

Checks whether all elements satisfy a condition.

Example:

```cpp
all_of(
    v.begin(),
    v.end(),
    [](int x)
    {
        return x>0;
    }
);
```

---

## Complexity

O(n)

---

# any_of()

Checks whether at least one element satisfies a condition.

Example:

```cpp
any_of(
    v.begin(),
    v.end(),
    [](int x)
    {
        return x<0;
    }
);
```

---

## Complexity

O(n)

---

# none_of()

Checks whether no element satisfies a condition.

Example:

```cpp
none_of(
    v.begin(),
    v.end(),
    [](int x)
    {
        return x<0;
    }
);
```

---

## Complexity

O(n)

---

# Interview Patterns Using STL

---

# Pattern 1: Frequency Counting

Use:

```cpp
unordered_map
```

Common Problems:

- Two Sum
- Majority Element
- Character Frequency
- Duplicate Detection

---

# Pattern 2: Unique Elements

Use:

```cpp
unordered_set
```

Common Problems:

- Contains Duplicate
- Longest Consecutive Sequence

---

# Pattern 3: Top K Problems

Use:

```cpp
priority_queue
```

Common Problems:

- K Largest Elements
- K Closest Points
- Top K Frequent Elements

---

# Pattern 4: BFS

Use:

```cpp
queue
```

Common Problems:

- Level Order Traversal
- Shortest Path in Unweighted Graph

---

# Pattern 5: DFS

Use:

```cpp
stack
```

Common Problems:

- Graph Traversal
- Backtracking Simulation

---

# Pattern 6: Sorted Data

Use:

```cpp
set
map
```

Common Problems:

- Ordered Statistics
- Event Scheduling

---

# STL Complexity Cheat Sheet

| Container/Algorithm | Complexity |
|----------------------|------------|
| vector push_back | O(1) Amortized |
| vector insert | O(n) |
| sort | O(n log n) |
| reverse | O(n) |
| find | O(n) |
| binary_search | O(log n) |
| lower_bound | O(log n) |
| upper_bound | O(log n) |
| set insert | O(log n) |
| set find | O(log n) |
| unordered_set find | O(1) Avg |
| map insert | O(log n) |
| unordered_map find | O(1) Avg |
| priority_queue push | O(log n) |
| priority_queue pop | O(log n) |
| stack push/pop | O(1) |
| queue push/pop | O(1) |

---

# Most Important STL Topics for Interviews

If you are short on time, master these first:

## Must Know

- vector
- unordered_map
- map
- set
- priority_queue
- sort()
- binary_search()
- lower_bound()
- upper_bound()

---

## Should Know

- stack
- queue
- deque
- pair
- accumulate()
- next_permutation()

---

## Nice to Know

- list
- multiset
- multimap
- all_of()
- any_of()
- none_of()

---

# Final Advice

Do not memorize STL blindly.

For each container and algorithm, understand:

1. What problem does it solve?
2. Why should I use it?
3. What is its complexity?
4. What are the trade-offs?
5. What interview patterns commonly use it?

Being able to justify your STL choice is often more valuable in interviews than simply knowing the syntax.

---

# README Complete

You now have an interview-focused STL handbook covering:

- STL Architecture
- Iterators
- Vector
- Pair
- Deque
- List
- Stack
- Queue
- Priority Queue
- Set
- Multiset
- Unordered Set
- Map
- Multimap
- Unordered Map
- Major STL Algorithms
- Complexity Analysis
- Interview Patterns
- Industry Use Cases
- STL Cheat Sheets

This repository serves as both a revision guide and a practical reference for technical interviews and real-world C++ development.

