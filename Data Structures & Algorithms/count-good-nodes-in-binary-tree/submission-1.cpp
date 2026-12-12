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
    void cntgoodNodes(TreeNode* root, int maxi, int& ans){
        if(root==NULL) return;

        maxi = max(root->val,maxi);

        if(maxi<=root->val)ans++;

        cntgoodNodes(root->left,maxi,ans);
        cntgoodNodes(root->right,maxi,ans);

    }
    int goodNodes(TreeNode* root) {
        int ans = 0;
        cntgoodNodes(root,-1e9,ans);
        return ans;
    }
};
