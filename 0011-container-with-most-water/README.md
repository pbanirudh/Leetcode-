# 0011. Container With Most Water

- **Problem Link:** [LeetCode #11 - Container With Most Water](https://leetcode.com/problems/container-with-most-water/)
- **Difficulty:** Medium
- **Topics:** Array, Two Pointers, Greedy

## Approach

Start with pointers at both ends of the height array to maximize width, then greedily advance the pointer at the shorter vertical line inward. Moving the taller line cannot increase area because the water height is bounded by the shorter endpoint while width shrinks.

- **Time Complexity:** $O(n)$
- **Space Complexity:** $O(1)$
