# Knuth-Morris-Pratt (KMP) Algorithm

## Concept

The **Knuth-Morris-Pratt (KMP)** algorithm searches for a pattern inside a larger text. It avoids unnecessary character comparisons by using information from previous matches.

It uses an array called **LPS (Longest Proper Prefix which is also a Suffix)**. Each LPS value indicates how much of the pattern can still be reused after a mismatch.

## How It Works

1. Build the LPS array for the pattern.
2. Compare the pattern with the text from left to right.
3. Advance both positions when characters match.
4. On a mismatch, use the LPS array to avoid restarting the match from the beginning.

## Complexity

- Time: O(n + m), where n is the text length and m is the pattern length.
- Auxiliary space: O(m) for the LPS array.

## Implementation

- Language: C++
- File: `KMP.cpp`
- Original source: `Problem-solving/LO5/KMP.cpp`
