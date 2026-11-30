class Solution {
public:
    TreeNode* sortedListToBST(ListNode* head) {

        if (head == NULL)
            return NULL;

        // Only one node
        if (head->next == NULL)
            return new TreeNode(head->val);

        // Find middle node
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = NULL;

        while (fast != NULL && fast->next != NULL) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        // Break the list
        prev->next = NULL;

        // Middle node becomes root
        TreeNode* root = new TreeNode(slow->val);

        // Left half
        root->left = sortedListToBST(head);

        // Right half
        root->right = sortedListToBST(slow->next);

        return root;
    }
};