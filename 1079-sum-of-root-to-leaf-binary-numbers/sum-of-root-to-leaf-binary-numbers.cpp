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
    int f(TreeNode* root,int v){
        if(root==NULL) return 0;
        v=v*2 + root->val;
        if(root->left==NULL && root->right==NULL){
            return v;
        }
        int l=f(root->left,v);
        int r=f(root->right,v);
        return l+r;
    }
    int sumRootToLeaf(TreeNode* root) {

        return f(root,0);
        
    }
};