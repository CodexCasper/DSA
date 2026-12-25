/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        /*
        //TC:O(n) , SC:O(n)
        unordered_set<ListNode*> st;

        ListNode* temp = head;
        while(temp != nullptr){
            if(st.find(temp) != st.end()) return true;
            st.insert(temp);
            temp = temp -> next;
        }
        return false;
        */
        //tC:O(n) , SC:O(1)
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != nullptr && fast -> next != nullptr){
            slow = slow->next;
            fast = fast->next ->next;

            if(slow == fast) return true;

        }
        return false;
    }
};