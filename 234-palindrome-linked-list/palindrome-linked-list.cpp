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
    bool isPalindrome(ListNode* head) {
        /*
        //TC:O(n) , SC:O(n)
        vector<int> arr;
        ListNode* temp = head;
        while(temp != nullptr){
            arr.push_back(temp -> val);
            temp = temp->next;
        }
        int i = 0  , j = arr.size() - 1;
        while(i < j){
            if(arr[i] != arr[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
        */
        if(head == nullptr || head->next == nullptr) return true;

        ListNode* slow = head;
        ListNode* fast = head;
        
        while(fast != nullptr && fast->next != nullptr){

            slow = slow->next;
            fast = fast->next->next;
        }

        if(fast != nullptr) slow = slow->next;

        ListNode* curr = slow;
        ListNode* prev = nullptr;
        
        while(curr != nullptr){
            ListNode* nextnode = curr->next;
            curr-> next = prev;

            prev = curr;
            curr = nextnode;
        }

        ListNode* left = head;
        ListNode* right = prev;
        
        while(right != nullptr){
            if(left->val != right->val){
                return false;
            }
            left = left->next;
            right = right->next;
        }
        return true;
    }
};