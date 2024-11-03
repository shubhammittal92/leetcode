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
      

      long m = 1e9+7;
      long totalsum =0, maxp=0;



      int  findtotal(TreeNode* root)
      {
        if(!root)
        return 0;

        int leftsum = findtotal(root->left);
        int rightsum = findtotal(root->right);

        int sum = root->val + leftsum + rightsum;

        maxp = max(maxp , (totalsum - sum)*sum);

        return sum;

      }
    int maxProduct(TreeNode* root) {
        if(!root)
        return 0;

        maxp=0;
        totalsum = findtotal(root);

        findtotal(root);

        return maxp%m;
    }
};
