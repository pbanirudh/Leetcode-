# 0009. Palindrome Number

- **Problem Link:** [LeetCode #9 - Palindrome Number](https://leetcode.com/problems/palindrome-number/)
- **Difficulty:** Easy
- **Topics:** Math

## Approach

Reject negative numbers and non-zero numbers divisible by 10 immediately. Reverse only the lower half of the digits and stop once the reversed half reaches or exceeds the remaining upper half, preventing integer overflow. Compare the two halves directly (or ignoring the middle digit for odd-length numbers).

- **Time Complexity:** $O(\log_{10}(n))$
- **Space Complexity:** $O(1)$
