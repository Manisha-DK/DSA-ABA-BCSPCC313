# 02 - Binary Tree

## Problem Statement
Create Binary Tree and perform Inorder, Preorder and Postorder traversals.

## Algorithm
1. Create node with data, left = NULL, right = NULL
2. Insert node recursively left or right
3. Inorder: Left -> Root -> Right
4. Preorder: Root -> Left -> Right
5. Postorder: Left -> Right -> Root

## Sample Input/Output
Input: 10 20 30
Inorder Output: 20 10 30

## Test Cases
| Input | Expected Output | Actual Output |
| 10 20 30 Inorder | 20 10 30 | 20 10 30 |
| 10 20 30 Preorder | 10 20 30 | 10 20 30 |
| 10 20 30 Postorder | 20 30 10 | 20 30 10 |

## Complexity
- Time Complexity: O(n)
- Space Complexity: O(n)