# 05 - Graphs

## Problem Statement
Create Graph using Adjacency Matrix / List and perform BFS and DFS traversals.

## Algorithm
1. Create graph with n vertices
2. BFS: Use Queue, visit start, push neighbours, mark visited
3. DFS: Use Stack / Recursion, go deep to one neighbour first, then backtrack
4. Repeat till all visited

## Sample Input/Output
Input: Vertices 0-1, 0-2, 1-3
BFS from 0: 0 1 2 3
DFS from 0: 0 1 3 2

## Test Cases
| Input | Expected Output | Actual Output |
| BFS from 0 | 0 1 2 3 | 0 1 2 3 |
| DFS from 0 | 0 1 3 2 | 0 1 3 2 |

## Complexity
- Time Complexity: O(V + E)
- Space Complexity: O(V)