package main

import (
	"fmt"
)

// TreeNode represents a node in the Binary Search Tree
type TreeNode struct {
	Val   int
	Left  *TreeNode
	Right *TreeNode
}

// BinarySearchTree represents the BST structure
type BinarySearchTree struct {
	Root *TreeNode
}

// Insert inserts a new value into the BST
func (bst *BinarySearchTree) Insert(val int) {
	bst.Root = insertRec(bst.Root, val)
}

func insertRec(node *TreeNode, val int) *TreeNode {
	if node == nil {
		return &TreeNode{Val: val}
	}
	if val < node.Val {
		node.Left = insertRec(node.Left, val)
	} else if val > node.Val {
		node.Right = insertRec(node.Right, val)
	}
	return node
}

// Search searches for a value in the BST
func (bst *BinarySearchTree) Search(val int) bool {
	return searchRec(bst.Root, val)
}

func searchRec(node *TreeNode, val int) bool {
	if node == nil {
		return false
	}
	if node.Val == val {
		return true
	}
	if val < node.Val {
		return searchRec(node.Left, val)
	}
	return searchRec(node.Right, val)
}

// InorderTraversal returns the elements in-order (sorted)
func (bst *BinarySearchTree) InorderTraversal() []int {
	var result []int
	inorderRec(bst.Root, &result)
	return result
}

func inorderRec(node *TreeNode, result *[]int) {
	if node != nil {
		inorderRec(node.Left, result)
		*result = append(*result, node.Val)
		inorderRec(node.Right, result)
	}
}

func main() {
	bst := &BinarySearchTree{}
	elements := []int{5, 3, 7, 2, 4, 6, 8}

	fmt.Print("Inserting elements: ")
	for _, el := range elements {
		fmt.Printf("%d ", el)
		bst.Insert(el)
	}
	fmt.Println()

	fmt.Printf("In-Order Traversal: %v\n", bst.InorderTraversal())

	searchValues := []int{4, 9}
	for _, val := range searchValues {
		found := bst.Search(val)
		status := "Not Found"
		if found {
			status = "Found"
		}
		fmt.Printf("Search for %d: %s\n", val, status)
	}
}
