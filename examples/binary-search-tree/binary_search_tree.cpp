#include <iostream>
#include <vector>

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class BinarySearchTree {
private:
    TreeNode* root;

    TreeNode* insertRec(TreeNode* node, int val) {
        if (!node) {
            return new TreeNode(val);
        }
        if (val < node->val) {
            node->left = insertRec(node->left, val);
        } else if (val > node->val) {
            node->right = insertRec(node->right, val);
        }
        return node;
    }

    bool searchRec(TreeNode* node, int val) const {
        if (!node) {
            return false;
        }
        if (node->val == val) {
            return true;
        }
        if (val < node->val) {
            return searchRec(node->left, val);
        }
        return searchRec(node->right, val);
    }

    void inorderRec(TreeNode* node, std::vector<int>& result) const {
        if (node) {
            inorderRec(node->left, result);
            result.push_back(node->val);
            inorderRec(node->right, result);
        }
    }

    void destroyTree(TreeNode* node) {
        if (node) {
            destroyTree(node->left);
            destroyTree(node->right);
            delete node;
        }
    }

public:
    BinarySearchTree() : root(nullptr) {}

    ~BinarySearchTree() {
        destroyTree(root);
    }

    void insert(int val) {
        root = insertRec(root, val);
    }

    bool search(int val) const {
        return searchRec(root, val);
    }

    std::vector<int> inorderTraversal() const {
        std::vector<int> result;
        inorderRec(root, result);
        return result;
    }
};

int main() {
    BinarySearchTree bst;
    std::vector<int> elements = {5, 3, 7, 2, 4, 6, 8};

    std::cout << "Inserting elements: ";
    for (int el : elements) {
        std::cout << el << " ";
        bst.insert(el);
    }
    std::cout << "\n";

    std::vector<int> traversed = bst.inorderTraversal();
    std::cout << "In-Order Traversal: [";
    for (size_t i = 0; i < traversed.size(); ++i) {
        std::cout << traversed[i] << (i == traversed.size() - 1 ? "" : ", ");
    }
    std::cout << "]\n";

    std::vector<int> searchValues = {4, 9};
    for (int val : searchValues) {
        bool found = bst.search(val);
        std::cout << "Search for " << val << ": " << (found ? "Found" : "Not Found") << "\n";
    }

    return 0;
}
