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
    ListNode* deleteDuplicates(ListNode* head) {
        /*
        //TC:O(2N) , SC:O(N)
        unordered_map<int , int> mpp;
        ListNode* p = head;
        while(p != nullptr){
            mpp[p -> val]++;
            p = p -> next;
        }
        p = head;
        ListNode* dummy = new ListNode(-1);
        ListNode* tail = dummy;
        while(p != nullptr){
            if(mpp[p->val] == 1){
                tail -> next = p;
                tail = tail -> next;
            }
            p = p -> next;
        }
        tail -> next = nullptr;
        return dummy -> next;
        */
        //TC:O(n) , SC:O(1)
        ListNode* dummy = new ListNode(-1);
        dummy -> next = head;

        ListNode* prev = dummy;
        ListNode* curr = head;

        while(curr != nullptr){
            if(curr -> next != nullptr && curr->val == curr->next->val){
                while(curr->next != nullptr && curr->val == curr->next->val){
                    curr = curr->next;
                }
                prev -> next = curr -> next;
            } else {
                prev = prev -> next;
            }
            curr = curr -> next;
        }
        return dummy -> next;
    }
};