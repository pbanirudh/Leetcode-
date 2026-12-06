# 0015. 3Sum

- **Problem Link:** [LeetCode #15 - 3Sum](https://leetcode.com/problems/3sum/)
- **Difficulty:** Medium
- **Topics:** Array, Two Pointers, Sorting

## Approach

Sort the input array, fix one anchor element `nums[i]`, and scan the remaining suffix with converging two pointers (`left`, `right`) to find pairs summing to `-nums[i]`. Skip adjacent duplicates for the anchor and both pointers to ensure unique triplets.

- **Time Complexity:** $O(n^2)$
- **Space Complexity:** $O(\log n)$ auxiliary sorting stack space
