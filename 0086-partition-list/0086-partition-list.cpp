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
    ListNode* partition(ListNode* head, int x) {
        /*
        //TC:O(2N) , SC:O(N)
        vector<int> smaller;
        vector<int> larger;

        ListNode* p = head;
        while(p != nullptr) {
            if(p->val < x) smaller.push_back(p->val);
            else larger.push_back(p->val);

            p = p->next;
        }

        ListNode* dummy = new ListNode(-1);
        ListNode* tail = dummy;

        for(int val: smaller){
            tail -> next = new ListNode(val);
            tail = tail->next;
        }
        for(int val: larger){
            tail->next = new ListNode(val);
            tail = tail->next;
        }
        return dummy->next;
        */
        //TC:O(n) , SC:O(1)
        ListNode* dummy1 = new ListNode(-1);
        ListNode* dummy2 = new ListNode(-1);

        ListNode* small = dummy1;
        ListNode* large = dummy2;

        while(head != nullptr){
            if(head->val < x) {
                small -> next = head;
                small = small -> next;
            }
            else{
                large->next = head;
                large = large->next; 
            }
            head = head->next;
        }

        large->next = nullptr;

        small -> next = dummy2->next;

        return dummy1->next;
    }
};