
# Problem: Sparse Arrays

**Platform:** HackerRank

**Link:** https://www.hackerrank.com/challenges/sparse-arrays/problem

**Difficulty:** Medium

### Problem Description
Given a collection of strings and a set of query strings, determine how many times each query occurs in the original collection.

### Approach
I implemented a hash table using open addressing and linear probing. Each input string is stored with its frequency. When a query is received, the hash table is searched to retrieve its frequency. This avoids repeatedly scanning the entire string collection.

### Complexity Analysis
- Time Complexity: O(N + Q) expected, assuming a suitable hash distribution.
- Space Complexity: O(N) for stored unique strings.

### Test Cases
1. Strings aba, baba, aba, xzxb with queries aba, xzxb, ab produce 2, 1, 0.
2. Strings hello, hello, world with queries hello, world produce 2, 1.

### Learning Outcome
I learned hash table implementation, frequency counting, collision handling and efficient string searching.
