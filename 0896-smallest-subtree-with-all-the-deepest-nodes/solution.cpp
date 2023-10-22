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
    TreeNode* subtreeWithAllDeepest(TreeNode* root) {
        if(root == NULL)
        return NULL;
        int leftdepth =getdepth(root->left);
        int rightdepth =getdepth(root->right);
        if(leftdepth == rightdepth)
        return root;
        else{
            if(leftdepth > rightdepth)
            return subtreeWithAllDeepest(root->left);
            else
            return subtreeWithAllDeepest(root->right);
        }
    }

 int getdepth(TreeNode* node)
    {
        if(node == NULL)
        return 0;
        return 1 + max(getdepth(node->right), getdepth(node->left));
    }
};
