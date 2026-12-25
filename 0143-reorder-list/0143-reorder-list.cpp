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
    void reorderList(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        //slow = 3 , fast = 5
        while(fast != nullptr && fast->next != nullptr){
            slow = slow->next;
            fast = fast->next->next;
        }

        //reverse the ll
        ListNode* prev = nullptr;
        ListNode* curr = slow;
        while(curr != nullptr){
            
            ListNode* nextnode = curr->next;
            curr->next = prev;

            prev = curr;
            curr = nextnode;
        }

        ListNode* l1 = head;
        ListNode* l2 = prev;

        while(l2->next != nullptr){
            ListNode* s1 = l1->next;
            l1->next = l2;

            ListNode* s2 = l2->next;
            l2->next = s1;

            l1 = s1;
            l2 = s2;
        }
    }
};