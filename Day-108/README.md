# Day 108 – Quick Sort

## Problem

Sort an array of integers in ascending order using Quick Sort.

## Example

Input:

```text
6
10 7 8 9 1 5
```

Output:

```text
Sorted array: 1 5 7 8 9 10
```

## Approach

1. Choose the last value as the pivot.
2. Place values smaller than or equal to the pivot on its left.
3. Place larger values on its right.
4. Recursively sort the left and right partitions.

## Complexity Analysis

- Average Time Complexity: O(n log n)
- Worst-case Time Complexity: O(n²)
- Space Complexity: O(log n) average recursion stack

Here, `n` is the number of array values.

## Concepts Used

- Divide and Conquer
- Partitioning
- Recursion
- Sorting Algorithms

## What I Learned

Quick Sort partitions an array around a pivot, then sorts smaller subarrays independently.
