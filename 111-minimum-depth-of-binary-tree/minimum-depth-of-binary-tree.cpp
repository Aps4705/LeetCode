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
    int height(TreeNode* root){
        if(root==NULL){return 0;}
        int l = height(root->left);
        int r = height(root->right);

        if(root->left==NULL){return 1+r;}
        if(root->right==NULL){return 1+l;}
        return 1+min(l,r);
    }
public:
    int minDepth(TreeNode* root) {
        return height(root);
    }
};