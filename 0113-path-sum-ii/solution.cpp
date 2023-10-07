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
vector<vector<int>> ans;
void dfs(TreeNode* node, vector<int> &path, int remaing)
{
    if(!node) return;

    path.push_back(node->val);
    if(!node->left and !node->right and remaing == node->val) ans.push_back(path);
    dfs(node->left, path, remaing-node->val);
    dfs(node->right, path, remaing-node->val);
    path.pop_back();
}

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int> path;
        dfs(root, path, targetSum);
        return ans;
    }
};
