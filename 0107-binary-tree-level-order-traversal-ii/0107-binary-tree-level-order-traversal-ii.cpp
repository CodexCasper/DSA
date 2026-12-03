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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        /*TC:O(N + L) N -> for BFS and even for loop each node is vis once 
        so O(1)
        SC:O(W) w -> widest width queue will store in worst case and O(1) in skewed tree*/
        vector<vector<int>> ans;
        queue<TreeNode*>q;
        q.push(root);

        if(root == nullptr) return ans;

        while(!q.empty()) {

            int size = q.size();
            vector<int> level;

            for(int i = 0 ; i < size ; i++) {

                TreeNode* node = q.front();
                q.pop();

                if(node -> left != nullptr) q.push(node -> left);
                if(node -> right != nullptr) q.push(node -> right);

                level.push_back(node -> val);
            }
            ans.push_back(level);
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};