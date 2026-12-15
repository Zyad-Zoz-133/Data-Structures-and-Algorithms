# Stack

## Concept

A **Stack** is a linear data structure that follows the **Last In, First Out (LIFO)** principle. The last element added is the first one removed.

Think of a stack of plates: you add and remove plates from the top.

## Main Operations

- `push(value)`: Adds an element to the top.
- `pop()`: Removes the top element.
- `top()` / `peek()`: Reads the top element without removing it.
- `isEmpty()`: Checks whether the stack is empty.

## Time Complexity

| Operation | Complexity |
|---|---|
| Push | O(1) |
| Pop | O(1) |
| Top / Peek | O(1) |

## Common Uses

- Function calls and recursion.
- Undo and redo features.
- Checking balanced parentheses.
- Depth-First Search (DFS).

## Implementation

- Language: C++
- File: `stack.cpp`
