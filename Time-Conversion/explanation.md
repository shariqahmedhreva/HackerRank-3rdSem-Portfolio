
# Problem: Time Conversion

**Platform:** HackerRank

**Link:** https://www.hackerrank.com/challenges/time-conversion/problem

**Difficulty:** Easy

### Problem Description
Convert a time string from 12-hour AM/PM format into 24-hour format.

### Approach
I used string processing to extract the hour, minute and second values. For AM, 12 is converted to 00. For PM, 12 remains unchanged, while other hours are increased by 12.

### Complexity Analysis
- Time Complexity: O(1)
- Space Complexity: O(1)

### Test Cases
1. 07:05:45PM gives 19:05:45.
2. 12:00:00AM gives 00:00:00.

### Learning Outcome
I learned string manipulation, conditional statements and time-format conversion.
