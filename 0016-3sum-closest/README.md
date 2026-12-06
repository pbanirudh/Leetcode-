# 0016. 3Sum Closest

- **Problem Link:** [LeetCode #16 - 3Sum Closest](https://leetcode.com/problems/3sum-closest/)
- **Difficulty:** Medium
- **Topics:** Array, Two Pointers, Sorting

## Approach

Sort the array, iterate over each starting index `i`, and search the suffix using two pointers (`left`, `right`). At each step, compare the absolute distance `|sum - target|` against the closest sum found so far and shift the pointers based on whether `sum` is below or above `target`.

- **Time Complexity:** $O(n^2)$
- **Space Complexity:** $O(\log n)$ auxiliary sorting stack space
