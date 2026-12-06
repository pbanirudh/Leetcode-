# 0010. Regular Expression Matching

- **Problem Link:** [LeetCode #10 - Regular Expression Matching](https://leetcode.com/problems/regular-expression-matching/)
- **Difficulty:** Hard
- **Topics:** String, Dynamic Programming, Recursion

## Approach

Use bottom-up 2D dynamic programming where `dp[i][j]` tracks whether the first `i` characters of `s` match the first `j` characters of `p`. Handle single-character and `.` transitions diagonally, and for `*` transitions either skip the preceding token (`dp[i][j - 2]`) or consume a matching character from `s` (`dp[i - 1][j]`).

- **Time Complexity:** $O(m \cdot n)$
- **Space Complexity:** $O(m \cdot n)$
