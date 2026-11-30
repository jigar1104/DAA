class Solution {
public:
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        vector<TreeNode*> stk;
        
        for (int num : nums) {
            TreeNode* curr = new TreeNode(num);
            
            // Pop smaller elements and make the last popped element the left child of curr
            while (!stk.empty() && stk.back()->val < num) {
                curr->left = stk.back();
                stk.pop_back();
            }
            
            // If the stack is not empty, the top element is larger than curr,
            // so curr becomes the right child of the stack's top element
            if (!stk.empty()) {
                stk.back()->right = curr;
            }
            
            stk.push_back(curr);
        }
        
        // The bottom-most element of the stack is the tree root
        return stk.front();
    }
};