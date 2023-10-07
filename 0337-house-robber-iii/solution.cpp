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

 struct RobbedRoot {
    int robbedRoot;
    int skippedRoot;
};
RobbedRoot robdfs(TreeNode* root)
{
    if(root == nullptr)
    return RobbedRoot{0,0};

    RobbedRoot robleft = robdfs(root->left);
    RobbedRoot robright = robdfs(root->right);
    int robthisnode = root->val + robleft.skippedRoot + robright.skippedRoot;
    int skipthisnode = max(robleft.robbedRoot, robleft.skippedRoot) + max(robright.robbedRoot , robright.skippedRoot);
    return RobbedRoot{robthisnode, skipthisnode};
}


class Solution {
public:
    int rob(TreeNode* root) {
        RobbedRoot finalstate = robdfs(root);
        return max(finalstate.robbedRoot, finalstate.skippedRoot);
    }
};
