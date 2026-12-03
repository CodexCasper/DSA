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
bool isSame(TreeNode* root , TreeNode* subRoot) {
    //TC:O(N * M) checking isSame upto M for all N nodes
    //SC:O(h(root) + h(subroot)) , O(N + M) skewed tree
    if(root == nullptr || subRoot == nullptr) {
        return (root == subRoot);
    }

    return (root -> val == subRoot -> val) &&
           isSame(root -> left , subRoot -> left) &&
           isSame(root -> right , subRoot -> right)
           ;
}
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(subRoot == nullptr) return true;
        if(root == nullptr) return false;

        if(isSame(root , subRoot)) return true;

        return isSubtree(root -> left , subRoot) || isSubtree(root -> right , subRoot);
    }
};