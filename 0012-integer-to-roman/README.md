# 0012. Integer to Roman

- **Problem Link:** [LeetCode #12 - Integer to Roman](https://leetcode.com/problems/integer-to-roman/)
- **Difficulty:** Medium
- **Topics:** Hash Table, Math, String

## Approach

Maintain an ordered lookup table of standard and subtractive Roman numeral symbols from largest (`1000`) to smallest (`1`). Greedily subtract the largest possible value at each step and append its corresponding symbol until the integer reaches zero.

- **Time Complexity:** $O(1)$
- **Space Complexity:** $O(1)$
