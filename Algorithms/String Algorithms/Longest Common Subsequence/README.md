# Longest Common Subsequence (LCS)

## Concept

The **Longest Common Subsequence** problem asks for the longest sequence of characters that appears in two strings in the same relative order. The characters do not need to be next to each other.

Example: for `"abcde"` and `"ace"`, the LCS is `"ace"`, with length 3.

A **subsequence** preserves order but may skip characters. A **substring** must be continuous.

## Dynamic Programming Idea

Let `dp[i][j]` represent the LCS length for the first `i` characters of one string and the first `j` characters of the other.

- If the current characters match: `dp[i][j] = dp[i-1][j-1] + 1`.
- Otherwise: `dp[i][j] = max(dp[i-1][j], dp[i][j-1])`.

## Complexity

For the standard two-dimensional dynamic programming solution:

- Time: O(n × m).
- Space: O(n × m).

## Implementation

- Language: C++
- File: `LCS.cpp`
- Original source: `Problem-solving/LO5/LCS.cpp`
