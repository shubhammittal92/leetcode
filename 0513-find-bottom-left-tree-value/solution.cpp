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

    vector<vector<int>> bfs(TreeNode* root){
        vector<vector<int>> res;
        queue<TreeNode*> q;
        q.push(root);
        while(q.size() != 0){
            int n = q.size();
            vector<int> temp;
            while(n--){
                TreeNode* tmp = q.front();
                q.pop();
                temp.push_back(tmp->val);
                if(tmp->left != NULL) q.push(tmp->left);
                if(tmp->right != NULL) q.push(tmp->right);
            }
            res.push_back(temp);
        }
        return res;
    }

    int findBottomLeftValue(TreeNode* root) {
        vector<vector<int>> tree = bfs(root);
        return tree[tree.size()-1][0];
    }
};
