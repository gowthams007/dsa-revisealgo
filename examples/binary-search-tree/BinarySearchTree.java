import java.util.ArrayList;
import java.util.List;

public class BinarySearchTree {
    static class TreeNode {
        int val;
        TreeNode left;
        TreeNode right;

        TreeNode(int val) {
            this.val = val;
            this.left = null;
            this.right = null;
        }
    }

    private TreeNode root;

    public BinarySearchTree() {
        this.root = null;
    }

    public void insert(int val) {
        root = insertRec(root, val);
    }

    private TreeNode insertRec(TreeNode root, int val) {
        if (root == null) {
            return new TreeNode(val);
        }

        if (val < root.val) {
            root.left = insertRec(root.left, val);
        } else if (val > root.val) {
            root.right = insertRec(root.right, val);
        }
        return root;
    }

    public boolean search(int val) {
        return searchRec(root, val);
    }

    private boolean searchRec(TreeNode root, int val) {
        if (root == null) {
            return false;
        }
        if (root.val == val) {
            return true;
        }
        if (val < root.val) {
            return searchRec(root.left, val);
        }
        return searchRec(root.right, val);
    }

    public List<Integer> inorderTraversal() {
        List<Integer> result = new ArrayList<>();
        inorderRec(root, result);
        return result;
    }

    private void inorderRec(TreeNode root, List<Integer> result) {
        if (root != null) {
            inorderRec(root.left, result);
            result.add(root.val);
            inorderRec(root.right, result);
        }
    }

    public static void main(String[] args) {
        BinarySearchTree bst = new BinarySearchTree();
        int[] elements = {5, 3, 7, 2, 4, 6, 8};
        System.out.print("Inserting elements: ");
        for (int el : elements) {
            System.out.print(el + " ");
            bst.insert(el);
        }
        System.out.println();

        System.out.println("In-Order Traversal: " + bst.inorderTraversal());

        int[] searchValues = {4, 9};
        for (int val : searchValues) {
            boolean found = bst.search(val);
            System.out.println("Search for " + val + ": " + (found ? "Found" : "Not Found"));
        }
    }
}
