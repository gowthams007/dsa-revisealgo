from typing import List, Optional

class TreeNode:
    def __init__(self, val: int):
        self.val: int = val
        self.left: Optional[TreeNode] = None
        self.right: Optional[TreeNode] = None

class BinarySearchTree:
    """
    Binary Search Tree (BST) supporting Insert, Search, and In-Order Traversal.
    Time Complexity: Insert O(h), Search O(h) where h is the tree height.
    Space Complexity: O(h) recursion stack space.
    """
    def __init__(self) -> None:
        self.root: Optional[TreeNode] = None

    def insert(self, val: int) -> None:
        self.root = self._insert(self.root, val)

    def _insert(self, node: Optional[TreeNode], val: int) -> TreeNode:
        if node is None:
            return TreeNode(val)
        
        if val < node.val:
            node.left = self._insert(node.left, val)
        elif val > node.val:
            node.right = self._insert(node.right, val)
        # If val == node.val, we do nothing (no duplicates allowed in this simple BST)
        return node

    def search(self, val: int) -> bool:
        return self._search(self.root, val)

    def _search(self, node: Optional[TreeNode], val: int) -> bool:
        if node is None:
            return False
        if val == node.val:
            return True
        elif val < node.val:
            return self._search(node.left, val)
        else:
            return self._search(node.right, val)

    def inorder_traversal(self) -> List[int]:
        result: List[int] = []
        self._inorder(self.root, result)
        return result

    def _inorder(self, node: Optional[TreeNode], result: List[int]) -> None:
        if node is not None:
            self._inorder(node.left, result)
            result.append(node.val)
            self._inorder(node.right, result)

def main() -> None:
    bst = BinarySearchTree()
    elements = [5, 3, 7, 2, 4, 6, 8]
    print(f"Inserting elements: {elements}")
    for el in elements:
        bst.insert(el)

    print(f"In-Order Traversal: {bst.inorder_traversal()}")

    search_values = [4, 9]
    for val in search_values:
        found = bst.search(val)
        print(f"Search for {val}: {'Found' if found else 'Not Found'}")

if __name__ == "__main__":
    main()
