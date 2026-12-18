# 01 - Stack & Queue

## 1. Stack using Array

### Problem Statement
Implement Stack using Array with Push, Pop, Peek and Display.

### Algorithm
1. Create array stack[MAX] and top = -1
2. Push: If top == MAX-1 print Overflow, else top++ and store value
3. Pop: If top == -1 print Underflow, else return stack[top--]
4. Peek: If top == -1 print Empty, else return stack[top]
5. Display: Print from top to 0

### Sample Input/Output
Input: Push 10, Push 20, Pop, Display
Output: 10

### Test Cases
| Input | Expected Output | Actual Output |
| Push 10,20 Display | 20 10 | 20 10 |
| Pop Display | 10 | 10 |

### Complexity
- Time Complexity: O(1)
- Space Complexity: O(n)

---

## 2. Queue using Array

### Problem Statement
Implement Queue using Array with Enqueue, Dequeue and Display.

### Algorithm
1. Create array queue[MAX], front = -1, rear = -1
2. Enqueue: If rear == MAX-1 print Overflow, else if front == -1 front=0, rear++ store value
3. Dequeue: If front == -1 print Underflow, else return queue[front++]
4. Display: Print from front to rear

### Sample Input/Output
Input: Enqueue 10,20,30 Dequeue Display
Output: 20 30

### Test Cases
| Input | Expected Output | Actual Output |
| Enqueue 10,20 Display | 10 20 | 10 20 |
| Dequeue Display | 20 | 20 |

### Complexity
- Time Complexity: O(1)
- Space Complexity: O(n)

---

## 3. Circular Queue using Array

### Problem Statement
Implement Circular Queue using Array to reuse empty space.

### Algorithm
1. Create array cq[MAX], front = -1, rear = -1
2. Enqueue: If (rear+1)%MAX == front print Overflow, else rear=(rear+1)%MAX store value
3. Dequeue: If front==-1 print Underflow, else return cq[front], front=(front+1)%MAX
4. Display: Print from front to rear circularly

### Sample Input/Output
Input: Enqueue 10,20,30,40 Dequeue Enqueue 50 Display
Output: 20 30 40 50

### Test Cases
| Input | Expected Output | Actual Output |
| Enqueue 10,20 Display | 10 20 | 10 20 |
| Full Queue Enqueue | Overflow | Overflow |

### Complexity
- Time Complexity: O(1)
- Space Complexity: O(n)