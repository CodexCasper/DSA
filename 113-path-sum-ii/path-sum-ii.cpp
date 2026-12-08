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
void backtrack(TreeNode* root , int remaining , vector<vector<int>> &ans, vector<int> &currPath) {
//TC:O(N * N) , SC:O(H)
    if(root == nullptr) return;

    currPath.push_back(root -> val);
    remaining -= root -> val;

    if(root->left == nullptr && root->right == nullptr && remaining == 0) {
        ans.push_back(currPath);
    }
    else {
        backtrack(root->left , remaining , ans , currPath);
        backtrack(root->right , remaining , ans , currPath);
    }
    currPath.pop_back();
}
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> ans;
        vector<int> currPath;

        backtrack(root , targetSum , ans , currPath);
        return ans;
    }
};