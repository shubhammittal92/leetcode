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
    int get_sucessor(TreeNode * root)
    {
        TreeNode * curr=root->right;
        while(curr->left!=NULL)
        curr=curr->left;
        return curr->val;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==NULL)
        return NULL;
        if(root->val<key)
        root->right= deleteNode(root->right, key);
        else if(root->val>key)
        root->left=deleteNode(root->left, key);
        else // Node found
        {
            if(root->left==NULL) // either right exists or both dont exist
            {
                TreeNode * hello= root->right;
                delete(root);
                return hello;
            }
            else if(root->right==NULL) // right doesnt exist
            {
                TreeNode * hello= root->left;
                delete(root);
                return hello;
            }
            else //both children exist
            {
                int replace_with= get_sucessor(root);
                root->val=replace_with;
                root->right=deleteNode(root->right, replace_with);
            }
        }
        return root;
    }
};
