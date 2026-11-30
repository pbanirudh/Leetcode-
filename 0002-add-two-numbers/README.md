# 0002. Add Two Numbers

- **Problem Link:** [LeetCode #2 - Add Two Numbers](https://leetcode.com/problems/add-two-numbers/)
- **Difficulty:** Medium
- **Topics:** Linked List, Math

## Approach

Simulate column addition across two singly linked lists from least significant digit to most significant digit, maintaining a carry variable at each step. Create new nodes for the sum modulo 10 and attach them to a dummy head list.

- **Time Complexity:** $O(\max(m, n))$
- **Space Complexity:** $O(\max(m, n))$
