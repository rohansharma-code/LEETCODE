
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {

        if (head == NULL || head->next == NULL || k == 0) {
            return head;
        }

        // Find length and last node
        int length = 1;
        ListNode* tail = head;

        while (tail->next != NULL) {
            tail = tail->next;
            length++;
        }

        // Effective rotations
        k = k % length;

        if (k == 0) {
            return head;
        }

        // Connect last node to head
        tail->next = head;

        // Find new tail
        int steps = length - k;
        ListNode* newTail = head;

        for (int i = 1; i < steps; i++) {
            newTail = newTail->next;
        }

        // Break the circular list
        ListNode* newHead = newTail->next;
        newTail->next = NULL;

        return newHead;
    }
};
