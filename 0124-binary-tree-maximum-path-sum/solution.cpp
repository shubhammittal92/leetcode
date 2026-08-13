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
int maxisum;


    int solve(TreeNode* root)
    {
        if(root == NULL)
        return 0;


        int l = solve(root->left);
        int r = solve(root->right);

        int neeche_hi_ans_milega = l  + r + root->val;

        int koi_ek_acha = max(l,r) + root->val;

        int only_root_acha = root->val;

        maxisum = max({maxisum, neeche_hi_ans_milega, koi_ek_acha, only_root_acha});

        return max(koi_ek_acha, only_root_acha);
    }


    

    int maxPathSum(TreeNode* root) {
        maxisum = INT_MIN;

        solve(root);
        return maxisum;
    }
};
