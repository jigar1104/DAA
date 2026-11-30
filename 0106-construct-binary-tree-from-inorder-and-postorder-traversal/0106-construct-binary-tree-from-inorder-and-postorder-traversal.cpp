class Solution {
public:

    TreeNode* build(vector<int>& inorder, vector<int>& postorder,
                    int inStart, int inEnd,
                    int postStart, int postEnd) {

        if (inStart > inEnd || postStart > postEnd)
            return NULL;

        // Last element of postorder is the root
        int rootValue = postorder[postEnd];

        TreeNode* root = new TreeNode(rootValue);

        // Find root in inorder
        int rootIndex = inStart;

        while (inorder[rootIndex] != rootValue)
            rootIndex++;

        // Number of elements in left subtree
        int leftSize = rootIndex - inStart;

        // Build left subtree
        root->left = build(inorder, postorder,
                           inStart,
                           rootIndex - 1,
                           postStart,
                           postStart + leftSize - 1);

        // Build right subtree
        root->right = build(inorder, postorder,
                            rootIndex + 1,
                            inEnd,
                            postStart + leftSize,
                            postEnd - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        return build(inorder, postorder,
                     0, inorder.size() - 1,
                     0, postorder.size() - 1);
    }
};