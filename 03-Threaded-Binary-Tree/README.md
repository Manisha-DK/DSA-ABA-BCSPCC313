# 03 - Threaded Binary Tree

## Problem Statement
Implement Threaded Binary Tree and do Inorder traversal without recursion or stack.

## Algorithm
1. Create node with lthread and rthread flags
2. Insert node maintaining threads to inorder predecessor / successor
3. To traverse: Go to leftmost node
4. Follow threads to visit next inorder node
5. Repeat till right thread is NULL

## Sample Input/Output
Input: 10 20 30
Inorder Output: 20 10 30

## Test Cases
| Input | Expected Output | Actual Output |
| 10 20 30 Inorder | 20 10 30 | 20 10 30 |
| Single Node 10 | 10 | 10 |

## Complexity
- Time Complexity: O(n)
- Space Complexity: O(1)