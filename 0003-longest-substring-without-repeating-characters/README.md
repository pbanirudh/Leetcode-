# 0003. Longest Substring Without Repeating Characters

- **Problem Link:** [LeetCode #3 - Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/)
- **Difficulty:** Medium
- **Topics:** Hash Table, String, Sliding Window

## Approach

Use a sliding window technique with an index tracking table of size 128 (for ASCII). When encountering a character whose previous position is within the current window, shift the left boundary past that character's last recorded index. Update the maximum window length at each iteration.

- **Time Complexity:** $O(n)$
- **Space Complexity:** $O(1)$
