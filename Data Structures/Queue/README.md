# Queue

## Concept

A **Queue** is a linear data structure that follows the **First In, First Out (FIFO)** principle. The first element added is the first one removed.

Think of people waiting in a line: whoever arrives first is served first.

## Main Operations

- `enqueue(value)`: Adds an element at the rear.
- `dequeue()`: Removes the element at the front.
- `front()`: Reads the first element.
- `isEmpty()`: Checks whether the queue is empty.
- `isFull()`: Checks whether a fixed-size queue is full.

## Time Complexity

For an implementation that maintains front and rear pointers:

| Operation | Complexity |
|---|---|
| Enqueue | O(1) |
| Dequeue | O(1) |
| Front | O(1) |

## Common Uses

- CPU and process scheduling.
- Printer task management.
- Breadth-First Search (BFS).
- Processing requests in arrival order.

## Implementation

- Language: C++
- File: `queue.cpp`
