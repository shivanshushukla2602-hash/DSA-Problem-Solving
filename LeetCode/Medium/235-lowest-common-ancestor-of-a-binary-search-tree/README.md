# Lowest Common Ancestor of a Binary Search Tree

- **Platform:** LeetCode
- **Link:** https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/
- **Difficulty:** Medium
- **Tags:** tree, depth-first-search, binary-search-tree, binary-tree, binary-lifting, lowest-common-ancestor
- **Language:** C
- **Solved on:** 2026-10-25

## Problem summary

Find the index of a target value within a sorted array.

## Approach

Maintain low and high pointers, calculate mid, and halve the search interval based on comparison with the target.

## Complexity

- **Time:** O(log n) logarithmic time search.
- **Space:** O(1) constant auxiliary space.

## Edge cases

Target not present, array of length 1, target at boundary (first or last element).
