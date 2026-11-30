/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    std::vector<TreeNode*> nodes;

    // Perform Inorder Traversal to extract nodes in sorted order
    void inorder(TreeNode* root) {
        if (!root) return;
        inorder(root->left);
        nodes.push_back(root);
        inorder(root->right);
    }

    // Build a balanced BST from sorted node list
    TreeNode* buildTree(int start, int end) {
        if (start > end) return nullptr;

        int mid = start + (end - start) / 2;
        TreeNode* root = nodes[mid];

        root->left = buildTree(start, mid - 1);
        root->right = buildTree(mid + 1, end);

        return root;
    }

public:
    TreeNode* balanceBST(TreeNode* root) {
        nodes.clear();
        inorder(root);
        return buildTree(0, nodes.size() - 1);
    }
};