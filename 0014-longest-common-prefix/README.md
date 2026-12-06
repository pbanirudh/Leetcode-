# 0014. Longest Common Prefix

- **Problem Link:** [LeetCode #14 - Longest Common Prefix](https://leetcode.com/problems/longest-common-prefix/)
- **Difficulty:** Easy
- **Topics:** Array, String, Trie

## Approach

Perform vertical character-by-character scanning across all strings using the first string as a reference. Return the prefix up to the first column where a string ends or differs from the reference character.

- **Time Complexity:** $O(S)$ where $S$ is the total number of characters across all strings
- **Space Complexity:** $O(1)$
