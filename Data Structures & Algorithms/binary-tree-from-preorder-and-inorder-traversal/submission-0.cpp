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
    unordered_map<int,int> idx; 
    TreeNode* buildTreeFromTraversal(vector<int>& preorder, int preLo, int preHi, vector<int>& inorder, int inLo, int inHi){

        if (preLo > preHi || inLo > inHi) return nullptr;

        TreeNode* node = new TreeNode(preorder[preLo]);

        int mid = idx[preorder[preLo]];
        int left = mid - inLo;

        node->left = buildTreeFromTraversal(preorder, preLo+1,preLo+left,inorder,inLo, mid -1);
        node->right = buildTreeFromTraversal(preorder,preLo+left+1,preHi,inorder,mid+1,inHi);

        return node;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
         int n = preorder.size();
        for (int i = 0; i < n; i++) idx[inorder[i]] = i;

         return buildTreeFromTraversal(preorder,0,n-1,inorder,0,n-1);
    }
};
