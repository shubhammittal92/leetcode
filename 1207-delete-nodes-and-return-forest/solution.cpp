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
    TreeNode* deletenodes(TreeNode* root, set<int> st,vector<TreeNode*>& result )
    {
        if(!root)
        return NULL;

        root->left = deletenodes(root->left,st,result);
        root->right = deletenodes(root->right,st,result);

        if(st.count(root->val))
        {
            if(root->left != NULL)
            result.push_back(root->left);

            if(root->right != NULL)
            result.push_back(root->right);
            return NULL;

        }
        else 
        return root;
    }
    vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) {
        set<int> st;
        for(int i: to_delete)
        st.insert(i);

        vector<TreeNode*> result;
        deletenodes(root,st,result);

        if(!st.count(root->val))
        result.push_back(root);

        return result;
    }
};
