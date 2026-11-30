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
    TreeNode* construct(vector<int>& preorder, int preStart, int preEnd,
                        vector<int>& postorder, int postStart, int postEnd,
                        unordered_map<int, int>& postMap) {
        if (preStart > preEnd || postStart > postEnd) {
            return nullptr;
        }

        TreeNode* root = new TreeNode(preorder[preStart]);

        // Base case: if there's only one node in the subtree
        if (preStart == preEnd) {
            return root;
        }

        // The second element in preorder is the root of the left child
        int leftRootVal = preorder[preStart + 1];
        
        // Find index of left child root in postorder
        int leftRootPostIdx = postMap[leftRootVal];
        
        // Number of elements in left subtree
        int leftSubtreeSize = leftRootPostIdx - postStart + 1;

        // Recursively build left and right subtrees
        root->left = construct(preorder, preStart + 1, preStart + leftSubtreeSize,
                               postorder, postStart, leftRootPostIdx, postMap);
                               
        root->right = construct(preorder, preStart + leftSubtreeSize + 1, preEnd,
                                postorder, leftRootPostIdx + 1, postEnd - 1, postMap);

        return root;
    }

public:
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        unordered_map<int, int> postMap;
        for (int i = 0; i < postorder.size(); ++i) {
            postMap[postorder[i]] = i;
        }

        return construct(preorder, 0, preorder.size() - 1, 
                         postorder, 0, postorder.size() - 1, postMap);
    }
};