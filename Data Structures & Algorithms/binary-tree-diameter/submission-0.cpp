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
    int calDepth(TreeNode* root,int& diameter){
        if(root==NULL) return 0;

        int left = 1+calDepth(root->left,diameter);
        int right = 1+calDepth(root->right,diameter);

        diameter = max(diameter,left+right-2);

        return max(left,right);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int diameter = 0;
        calDepth(root,diameter);
        return diameter;
    }
};
