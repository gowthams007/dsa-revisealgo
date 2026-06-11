# 🌳 Binary Search Tree (Divide and Conquer Tree Pattern)

## 📋 Problem Description
A Binary Search Tree (BST) is a node-based binary tree data structure which has the following properties:
- The left subtree of a node contains only nodes with keys lesser than the node's key.
- The right subtree of a node contains only nodes with keys greater than the node's key.
- The left and right subtree must each also be a binary search tree.

Implement basic BST operations:
1. **Insert**: Add a value into the BST.
2. **Search**: Query if a value exists in the BST.
3. **In-Order Traversal**: Traverse the tree to produce a sorted list of elements.

- **Example**:
  - Insert order: `[5, 3, 7, 2, 4, 6, 8]`
  - Resulting Tree:
    ```
          5
        /   \
       3     7
      / \   / \
     2   4 6   8
    ```
  - In-Order Traversal Output: `[2, 3, 4, 5, 6, 7, 8]`
  - Search for `4`: `True`
  - Search for `9`: `False`

---

## 🏗️ Algorithmic Intuition
The core property of BST allows us to discard half of the search space at each comparison, matching the logic of **Binary Search**.

1. **Insert**: Compare the value `v` to the current node `x`.
   - If `v < x.val`, recursively insert into `x.left`.
   - If `v > x.val`, recursively insert into `x.right`.
   - If `x` is `null`, create a new node.
2. **Search**: Compare target `v` to current node `x`.
   - If `v == x.val`, return `true`.
   - If `v < x.val`, search `x.left`.
   - If `v > x.val`, search `x.right`.
   - If `x` is `null`, return `false`.
3. **In-Order Traversal**: Left child -> Root node -> Right child. Because BST stores smaller values on the left and larger on the right, traversing in this order outputs elements in sorted (ascending) order.

---

## 📈 Complexity Analysis
- **Time Complexity**:
  - **Insert**: $O(h)$ where $h$ is the height of the tree. In the worst case (skewed tree), it's $O(n)$. In the best/balanced case, it's $O(\log n)$.
  - **Search**: $O(h)$ where $h$ is the height of the tree.
  - **In-Order Traversal**: $O(n)$ where $n$ is the number of nodes in the tree, as we must visit every node exactly once.
- **Space Complexity**:
  - **Insert/Search**: $O(h)$ recursion stack space.
  - **In-Order Traversal**: $O(h)$ recursion stack space.

---

## 💻 Code Implementations
- ☕ [Java Implementation](BinarySearchTree.java)
- 🐍 [Python Implementation](binary_search_tree.py)
- ⚙️ [C++ Implementation](binary_search_tree.cpp)
- 🐹 [Go Implementation](binary_search_tree.go)
- 🟦 [TypeScript Implementation](binary_search_tree.ts)
