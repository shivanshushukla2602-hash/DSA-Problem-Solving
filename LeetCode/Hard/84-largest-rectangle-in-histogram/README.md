# Largest Rectangle in Histogram

- **Platform:** LeetCode
- **Link:** https://leetcode.com/problems/largest-rectangle-in-histogram/
- **Difficulty:** Hard
- **Tags:** array, stack, monotonic-stack, range-minimum-maximum-query
- **Language:** C++
- **Solved on:** 2026-11-01

## Problem summary

Solve 'Largest Rectangle in Histogram' using a stack data structure.

## Approach

Maintain a stack to track elements in Last-In-First-Out order, matching pairs or maintaining a monotonic sequence.

## Complexity

- **Time:** O(n) each element is pushed and popped at most once.
- **Space:** O(n) stack auxiliary space.

## Edge cases

Empty input, mismatched elements, strictly increasing or decreasing sequences.
