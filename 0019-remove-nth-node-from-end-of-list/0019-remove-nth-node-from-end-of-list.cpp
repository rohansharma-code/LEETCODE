
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        // Dummy node handles deletion of head
        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* fast = dummy;
        ListNode* slow = dummy;

        // Move fast pointer n+1 steps ahead
        for (int i = 0; i <= n; i++) {
            fast = fast->next;
        }

        // Move both pointers until fast reaches end
        while (fast != NULL) {
            fast = fast->next;
            slow = slow->next;
        }

        // Delete the required node
        ListNode* temp = slow->next;
        slow->next = slow->next->next;
        delete temp;

        ListNode* newHead = dummy->next;
        delete dummy;

        return newHead;
    }
};
