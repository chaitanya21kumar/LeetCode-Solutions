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
    int dfs(TreeNode* root, int num) {

        if (root == nullptr) {
            return 0;
        }

        num = num * 2 + root->val;

        if (root->left == nullptr && root->right == nullptr) {
            return num;
        }

        int l = dfs(root->left, num);
        int r = dfs(root->right, num);

        return l + r;
    }

    int sumRootToLeaf(TreeNode* root) {
        return dfs(root, 0);
    }
};
