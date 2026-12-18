# 04 - Binary Search Tree (BST)

## Problem Statement
Implement BST with Insert, Search, Delete and Traversals.

## Algorithm
1. Insert: If root NULL create node, if value < root go left, else go right
2. Search: Compare, if equal found, if smaller go left, else go right
3. Delete: Leaf - delete directly, One child - replace with child, Two children - replace with inorder successor
4. Inorder traversal gives sorted order

## Sample Input/Output
Input: Insert 50 30 70 20 40
Inorder Output: 20 30 40 50 70

## Test Cases
| Input | Expected Output | Actual Output |
| Search 40 | Found | Found |
| Search 100 | Not Found | Not Found |
| Delete 30 Inorder | 20 40 50 70 | 20 40 50 70 |

## Complexity
- Time Complexity: O(log n) average, O(n) worst
- Space Complexity: O(n)