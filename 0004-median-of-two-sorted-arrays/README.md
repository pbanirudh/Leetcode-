# 0004. Median of Two Sorted Arrays

- **Problem Link:** [LeetCode #4 - Median of Two Sorted Arrays](https://leetcode.com/problems/median-of-two-sorted-arrays/)
- **Difficulty:** Hard
- **Topics:** Array, Binary Search, Divide and Conquer

## Approach

Apply binary search over the partition index of the smaller array to partition both arrays into left and right halves of equal size. Once a valid partition where all left elements are less than or equal to right elements is identified, compute the median from the boundary values.

- **Time Complexity:** $O(\log(\min(m, n)))$
- **Space Complexity:** $O(1)$
