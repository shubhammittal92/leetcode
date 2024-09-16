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
    bool is_same(TreeNode* s, TreeNode* t)
    {
        if(!s || !t)
        return s==NULL and t==NULL;

        else if(s->val == t->val)
        return is_same(s->left,t->left) and is_same(s->right, t->right);

        else
        return false;
    }
    bool isSubtree(TreeNode* s, TreeNode* t) {
        if(!s)
        return false;

        else if(is_same(s,t))
        return true;

        else{
            return isSubtree(s->left,t) || isSubtree(s->right,t);
        }
    }
};
