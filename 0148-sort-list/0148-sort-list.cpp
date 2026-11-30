class Solution {
public:

    ListNode* merge(ListNode* a, ListNode* b) {
        
        ListNode dummy(0);
        ListNode* temp = &dummy;

        while (a != NULL && b != NULL) {
            if (a->val < b->val) {
                temp->next = a;
                a = a->next;
            }
            else {
                temp->next = b;
                b = b->next;
            }

            temp = temp->next;
        }

        if (a != NULL)
            temp->next = a;
        else
            temp->next = b;

        return dummy.next;
    }

    ListNode* sortList(ListNode* head) {

        if (head == NULL || head->next == NULL)
            return head;

        // Find middle
        ListNode* slow = head;
        ListNode* fast = head->next;

        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Divide the list
        ListNode* second = slow->next;
        slow->next = NULL;

        // Sort both halves
        ListNode* left = sortList(head);
        ListNode* right = sortList(second);

        // Merge both sorted halves
        return merge(left, right);
    }
};