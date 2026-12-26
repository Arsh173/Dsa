/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int size = 0;
        ListNode* temp = head;
        while(temp != nullptr) {
            size++;
            temp = temp->next;
        }
        if(n == size) {
            ListNode* newHead = head->next;
            delete head;
            return newHead;
        }
        int steps = size - n - 1;
        temp = head;
        for(int i = 0; i<steps; i++) {
            temp = temp -> next;
        }
        ListNode* delNode = temp->next;
        temp -> next = temp->next->next;
        delete delNode;
        return head;
        
    }
};