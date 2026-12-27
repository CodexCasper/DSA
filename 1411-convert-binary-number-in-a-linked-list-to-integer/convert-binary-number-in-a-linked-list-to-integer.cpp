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
    int getDecimalValue(ListNode* head) {
        //tC:O(n) , SC:O(n)
        vector<int>arr;
        ListNode* temp = head;
        while(temp != nullptr){
            arr.push_back(temp->val);
            temp = temp->next;
        }
        int store = arr.size() - 1;
        int ans = 0;
        for(int i = 0 ; i < arr.size() ; i++){
            ans += arr[i] * pow(2 , store--);
        }
        return ans;
    }
};