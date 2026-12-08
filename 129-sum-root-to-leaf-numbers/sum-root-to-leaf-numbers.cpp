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
int dfs(TreeNode* root , int currentsum) {
    //TC:O(N) , SC:O(h)
    if(root == nullptr) return 0;

    currentsum = currentsum * 10 + root -> val;
    if(root -> left == nullptr && root -> right == nullptr) {
        return currentsum;
    }
    return dfs(root -> left , currentsum) + dfs(root -> right , currentsum);
}
    int sumNumbers(TreeNode* root) {
        return dfs(root , 0);
    }
};