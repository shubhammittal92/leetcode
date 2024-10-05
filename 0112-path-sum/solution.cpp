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
    bool pathsum(TreeNode* root, int sum, int curr)
    {
        if(!root)
        return false;

        if(!root->left and !root->right)
        return ((curr +root->val) == sum);

        bool l = pathsum(root->left, sum, curr+root->val);
        bool r = pathsum(root->right, sum, curr+root->val);
        return l||r;
    }
    bool hasPathSum(TreeNode* root, int sum) {
        return pathsum(root, sum ,0);
    }
};
