
# Problem: Dynamic Array

**Platform:** HackerRank

**Link:** https://www.hackerrank.com/challenges/dynamic-array/problem

**Difficulty:** Easy

### Problem Description
The task involves maintaining multiple sequences and performing two types of queries using bitwise XOR and a lastAnswer variable.

### Approach
I used dynamically allocated arrays to represent the sequence list. For each query, I calculate the sequence index using (x XOR lastAnswer) modulo n. Type 1 queries append an element, while Type 2 queries retrieve an element and update lastAnswer.

### Complexity Analysis
- Time Complexity: O(N + Q) amortized, excluding query output costs.
- Space Complexity: O(N + Q) for stored elements.

### Test Cases
1. Two sequences with five queries produce outputs 7 and 3.
2. One sequence with two queries produces output 10.

### Learning Outcome
I learned dynamic memory allocation, array manipulation, bitwise XOR and query processing.
