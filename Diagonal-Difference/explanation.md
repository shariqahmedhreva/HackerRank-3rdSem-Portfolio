
# Problem: Diagonal Difference

**Platform:** HackerRank

**Link:** https://www.hackerrank.com/challenges/diagonal-difference/problem

**Difficulty:** Easy

### Problem Description
Given a square matrix, calculate the absolute difference between the sum of its primary diagonal and secondary diagonal.

### Approach
I used matrix traversal to calculate both diagonal sums. The primary diagonal elements have equal row and column indices, while the secondary diagonal elements have column index n-1-i. Finally, I calculate the absolute difference between the two sums.

### Complexity Analysis
- Time Complexity: O(n)
- Space Complexity: O(1) auxiliary space

### Test Cases
1. Matrix [[11,2,4],[4,5,6],[10,8,-12]] gives output 15.
2. Matrix [[5]] gives output 0.

### Learning Outcome
I learned how to traverse a two-dimensional array and access diagonal elements efficiently.
