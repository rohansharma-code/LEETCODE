
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {

        // Dummy node
        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* prev = dummy;

        while (prev->next != NULL &&
               prev->next->next != NULL) {

            // Identify the two nodes
            ListNode* first = prev->next;
            ListNode* second = first->next;

            // Swap the nodes
            first->next = second->next;
            second->next = first;
            prev->next = second;

            // Move to the next pair
            prev = first;
        }

        ListNode* newHead = dummy->next;
        delete dummy;

        return newHead;
    }
};
