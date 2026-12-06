# 0008. String to Integer (atoi)

- **Problem Link:** [LeetCode #8 - String to Integer (atoi)](https://leetcode.com/problems/string-to-integer-atoi/)
- **Difficulty:** Medium
- **Topics:** String

## Approach

Scan the input string sequentially: skip leading spaces, read an optional sign character, and accumulate consecutive digits into an integer while clamping before any 32-bit signed overflow occurs. Stop parsing as soon as a non-digit character is encountered.

- **Time Complexity:** $O(n)$
- **Space Complexity:** $O(1)$
