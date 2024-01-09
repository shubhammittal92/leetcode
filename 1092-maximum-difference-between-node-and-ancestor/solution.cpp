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


int findm(TreeNode* root, int minv, int maxv)
{
    if(!root)
    return abs(minv-maxv);

    minv=min(root->val,minv);
    maxv=max(root->val,maxv);

    int l=findm(root->left, minv, maxv);
    int r= findm(root->right, minv,maxv);

    return max(l,r);


}
    int maxAncestorDiff(TreeNode* root) {
        int minv = root->val;
        int maxv = root->val;

        return findm(root, minv, maxv);
    }
};
