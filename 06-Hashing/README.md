# 06 - Hashing

## Problem Statement
Implement Hash Table using Division Method with Linear Probing for Insert, Search and Delete.

## Algorithm
1. hash(key) = key % TABLE_SIZE
2. Insert: Go to hash index, if occupied probe next (index+1)%SIZE till empty
3. Search: Check hash index, probe till found or empty
4. Delete: Mark slot as deleted / empty

## Sample Input/Output
Input: Insert 10 20 30, Search 20
Output: Found at index 0

## Test Cases
| Input | Expected Output | Actual Output |
| Insert 10 Search 10 | Found | Found |
| Search 99 | Not Found | Not Found |
| Insert same key | Collision handled | Collision handled |

## Complexity
- Time Complexity: O(1) average, O(n) worst
- Space Complexity: O(n)