# 0013. Roman to Integer

- **Problem Link:** [LeetCode #13 - Roman to Integer](https://leetcode.com/problems/roman-to-integer/)
- **Difficulty:** Easy
- **Topics:** Hash Table, Math, String

## Approach

Scan the Roman numeral string from left to right. Whenever a symbol has a smaller value than the symbol immediately following it, subtract its value (subtractive notation); otherwise, add its value to the running total.

- **Time Complexity:** $O(n)$
- **Space Complexity:** $O(1)$
