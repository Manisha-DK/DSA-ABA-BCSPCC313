# 07 - Leftist Tree

## Problem Statement
Implement Leftist Tree (Min-Heap) with Insert, DeleteMin and Merge operations.

## Algorithm
1. Create node with value, npl (null path length), left, right
2. Merge: If one tree empty return other, if root A > root B swap
3. Merge right child of A with B recursively
4. If npl(left) < npl(right) swap children
5. Update npl = 1 + min(npl(left), npl(right))
6. Insert: Merge tree with single node tree
7. DeleteMin: Merge left and right subtrees of root

## Sample Input/Output
Input: Insert 10 20 5
DeleteMin Output: 5

## Test Cases
| Input | Expected Output | Actual Output |
| Insert 10 20 5 DeleteMin | 5 | 5 |
| Merge two trees | Min at root | Min at root |

## Complexity
- Time Complexity: O(log n)
- Space Complexity: O(n)