# 0001. Two Sum

- **Problem Link:** [LeetCode #1 - Two Sum](https://leetcode.com/problems/two-sum/)
- **Difficulty:** Easy
- **Topics:** Array, Hash Table

## Approach

Use a hash map to store each number and its index during iteration. For each element, check whether `target - nums[i]` exists in the map. If found, return the pair of indices; otherwise, store the current number.

- **Time Complexity:** $O(n)$
- **Space Complexity:** $O(n)$
