# Linked List

## Concept

A **Linked List** is a linear data structure made of nodes. Each node stores a value and a pointer (link) to the next node. Unlike arrays, linked-list nodes do not have to be stored next to each other in memory.

The list starts at a pointer called `head`. In a singly linked list, each node points to the next node, and the last node points to `nullptr`.

## Main Components

- **Node:** Stores data and a pointer to the next node.
- **Head:** Points to the first node.
- **Traversal:** Visiting nodes by following their links.

## Time Complexity

For a singly linked list:

| Operation | Complexity |
|---|---|
| Access by index | O(n) |
| Search | O(n) |
| Insert at head | O(1) |
| Insert at tail | O(n), or O(1) if a tail pointer is maintained |
| Delete head | O(1) |

## Common Uses

- Implementing stacks and queues.
- Managing sequences with frequent insertions and deletions.
- Representing adjacency lists in graphs.

## Repository Note

This folder currently contains the concept guide only. A Linked List source implementation has not been added yet.
