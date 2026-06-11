# 🔄 Reverse Linked List (In-Place Pointer Manipulation Pattern)

## 📋 Problem Description
Given the head of a singly linked list, reverse the list, and return the reversed list.

- **Example**:
  - Input: `1 -> 2 -> 3`
  - Output: `3 -> 2 -> 1`

---

## 🏗️ Algorithmic Intuition
Reversing a linked list is a fundamental exercise in pointer manipulation. We can reverse it **in-place** iteratively by maintaining three pointers:
1. `prev` (initialized to `null`): Tracks the node immediately preceding the current node.
2. `curr` (initialized to `head`): Tracks the node currently being processed.
3. `nextTemp` (stored temporarily during the loop): Tracks the node after `curr` so we don't lose the rest of the list.

For each node:
- Save `curr.next` to `nextTemp`.
- Redirect `curr.next` to point to `prev` (reversing the pointer).
- Shift `prev` to `curr`.
- Shift `curr` to `nextTemp`.

Once `curr` becomes `null`, `prev` will point to the new head of the reversed list.

---

## 📈 Complexity Analysis
- **Time Complexity**: $O(n)$ where $n$ is the number of nodes in the linked list. We visit each node exactly once.
- **Space Complexity**: $O(1)$ auxiliary space as we only modify pointers in-place without using extra memory structures.

---

## 💻 Code Implementations
- ☕ [Java Implementation](ReverseLinkedList.java)
- 🐍 [Python Implementation](reverse_linked_list.py)
- ⚙️ [C++ Implementation](reverse_linked_list.cpp)
- 🐹 [Go Implementation](reverse_linked_list.go)
- 🟦 [TypeScript Implementation](reverse_linked_list.ts)
