# Evaluate Reverse Polish Notation

- **Platform:** LeetCode
- **Link:** https://leetcode.com/problems/evaluate-reverse-polish-notation/
- **Difficulty:** Medium
- **Tags:** array, math, stack
- **Language:** C++
- **Solved on:** 2026-11-01

## Problem summary

Solve 'Evaluate Reverse Polish Notation' using a stack data structure.

## Approach

Maintain a stack to track elements in Last-In-First-Out order, matching pairs or maintaining a monotonic sequence.

## Complexity

- **Time:** O(n) each element is pushed and popped at most once.
- **Space:** O(n) stack auxiliary space.

## Edge cases

Empty input, mismatched elements, strictly increasing or decreasing sequences.
