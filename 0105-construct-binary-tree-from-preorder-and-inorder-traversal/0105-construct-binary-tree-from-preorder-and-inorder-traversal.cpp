class Solution {
public:

    TreeNode* build(vector<int>& preorder, vector<int>& inorder,
                    int preStart, int preEnd,
                    int inStart, int inEnd) {

        if (preStart > preEnd || inStart > inEnd)
            return NULL;

        // First element of preorder is the root
        int rootValue = preorder[preStart];

        TreeNode* root = new TreeNode(rootValue);

        // Find root in inorder
        int rootIndex = inStart;

        while (inorder[rootIndex] != rootValue)
            rootIndex++;

        // Number of elements in left subtree
        int leftSize = rootIndex - inStart;

        // Build left subtree
        root->left = build(preorder, inorder,
                           preStart + 1,
                           preStart + leftSize,
                           inStart,
                           rootIndex - 1);

        // Build right subtree
        root->right = build(preorder, inorder,
                            preStart + leftSize + 1,
                            preEnd,
                            rootIndex + 1,
                            inEnd);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

        return build(preorder, inorder,
                     0, preorder.size() - 1,
                     0, inorder.size() - 1);
    }
};