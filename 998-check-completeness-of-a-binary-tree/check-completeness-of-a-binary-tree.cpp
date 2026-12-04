/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool isCompleteTree(TreeNode* root) {
        //TC:O(n) , SC:O(w) width coz level order
        queue<TreeNode*> q;
        q.push(root);

        if(root == nullptr) return true;
        bool seenNull = false;

        while(!q.empty()) {
            
            int size = q.size();
            for(int i = 0 ; i < size ; i++){

            TreeNode* curr = q.front();
            q.pop();

            if(curr == nullptr) {
                seenNull = true;
            }
            else if(seenNull == true && curr != nullptr){
                return false;
            }
            else {
                q.push(curr -> left);
                q.push(curr -> right);
            }
          }
        }
        return true;
    }
};