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
    string res="";
    void solve(TreeNode* r, string s)
    {
        if(!r)
        return;
        s +=char(97+r->val);
        if(!r->left and !r->right)
        {
            reverse(begin(s) ,end(s));
            if(res=="")
            res=s;
            else
            res=min(res,s);
        }
        solve(r->left,s);
        solve(r->right,s);
    }
    string smallestFromLeaf(TreeNode* root) {
        if(!root)
        return "";
        solve(root, "");
        return res;
    }
};
