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

bool is_same_tree(TreeNode* root, TreeNode* sub)
{
      if (!root && !sub)
            return true;
            
    if(!root || !sub)
  return NULL;

    else if(root->val == sub->val)
    return is_same_tree(root->left,sub->left) && is_same_tree(root->right,sub->right);

    else
    return false;
}
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!root)
        return false;

        else if(is_same_tree(root,subRoot))
        return true;

        else{
            return isSubtree(root->left,subRoot) || isSubtree(root->right,subRoot);
        }
    }
};
