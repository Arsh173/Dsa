class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        if (head == nullptr || head->next == nullptr) {
            return head;
        }

        ListNode* evenDummy = new ListNode(0);
        ListNode* oddDummy = new ListNode(0);
        ListNode* evenTail = evenDummy;
        ListNode* oddTail = oddDummy;

        ListNode* current = head;
        int idx = 1; // ADD: 1-based position track karne ke liye (val % 2 nahi)

        while (current != nullptr) {
            ListNode* front = current->next;
            current->next = nullptr;

            if (idx % 2 == 0) { // CHANGE: current->val % 2 == 0 ki jagah index check
                evenTail->next = current;
                evenTail = current;
            } else {
                oddTail->next = current;
                oddTail = current;
            }

            current = front;
            idx++;
        }

        // REMOVE: oddDummy->next = evenTail->next;
        oddTail->next = evenDummy->next; // ADD: odd list ke tail ko even list ke head se jodo
        evenTail->next = nullptr; // ADD: final tail ko cleanly terminate karo

        ListNode* result = oddDummy->next; // CHANGE: evenDummy->next ke bajay oddDummy->next return karo
        delete evenDummy; // ADD: sentinel cleanup
        delete oddDummy;  // ADD: sentinel cleanup
        return result;
    }
};