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
    bool check(TreeNode* root, int lo, int hi){
        if(root==NULL)return true;

        if(root->val>lo && root->val<hi){
            return check(root->left,lo,root->val) && check(root->right,root->val,hi);
        }

        return false;

    }
    bool isValidBST(TreeNode* root) {

        return check(root, -1e9, 1e9);
    }
};
