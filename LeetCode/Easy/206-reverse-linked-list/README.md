# Reverse Linked List

- **Platform:** LeetCode
- **Link:** https://leetcode.com/problems/reverse-linked-list/
- **Difficulty:** Easy
- **Tags:** linked-list, recursion
- **Language:** C++
- **Solved on:** 2026-11-04

## Problem summary

Reverse a singly linked list and return the new head pointer.

## Approach

Iterate through the list using three pointers (prev, curr, next) to reverse link directions in place.

## Complexity

- **Time:** O(n) linear scan through the nodes.
- **Space:** O(1) auxiliary space modifying pointers in place.

## Edge cases

Empty list (head == nullptr), single-node list.
