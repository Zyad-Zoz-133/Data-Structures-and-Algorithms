# Longest Common Prefix (LCP)

## Concept

The **Longest Common Prefix** is the longest sequence of characters shared at the beginning of every string in a collection.

Example: the longest common prefix of `["flower", "flow", "flight"]` is `"fl"`.

A prefix must start at the first character of each string. Matching characters elsewhere do not count.

## How This Implementation Works

1. Sort the strings lexicographically.
2. Compare the first and last strings.
3. Count their matching characters from the beginning.
4. Those matching characters form the common prefix of all strings.

After sorting, comparing the two extreme strings is enough to find the common prefix shared by the entire collection.

## Complexity

For n strings with maximum length k:

- Sorting: O(n log n × k) as a general estimate.
- Comparing the first and last strings: O(k).

## Implementation

- Language: C++
- File: `lcp.cpp`
