# Day 107 – Merge Sort

## Problem

Sort an array of integers in ascending order using Merge Sort.

## Example

Input:

```text
6
38 27 43 3 9 82
```

Output:

```text
Sorted array: 3 9 27 38 43 82
```

## Approach

1. Divide the array into two halves.
2. Recursively sort both halves.
3. Merge the two sorted halves into one sorted range.
4. Continue until the entire array is sorted.

## Complexity Analysis

- Time Complexity: O(n log n)
- Space Complexity: O(n)

Here, `n` is the number of array values.

## Concepts Used

- Divide and Conquer
- Recursion
- Merging Sorted Arrays
- Sorting Algorithms

## What I Learned

Merge Sort divides a large sorting problem into smaller ones, then combines their sorted results efficiently.
