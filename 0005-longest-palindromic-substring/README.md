# 0005. Longest Palindromic Substring

- **Problem Link:** [LeetCode #5 - Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring/)
- **Difficulty:** Medium
- **Topics:** Two Pointers, String

## Approach

Expand around each possible center (both odd-length single character centers and even-length two character centers) to find the maximal palindrome for that center. Maintain the start index and length of the longest palindrome discovered.

- **Time Complexity:** $O(n^2)$
- **Space Complexity:** $O(1)$
