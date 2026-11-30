# 0006. Zigzag Conversion

- **Problem Link:** [LeetCode #6 - Zigzag Conversion](https://leetcode.com/problems/zigzag-conversion/)
- **Difficulty:** Medium
- **Topics:** String

## Approach

Simulate character placement into individual string buffers representing each row. Traverse characters while toggling traversal direction whenever the top or bottom row boundary is reached. Concatenate the row buffers to produce the result.

- **Time Complexity:** $O(n)$
- **Space Complexity:** $O(n)$
