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
    TreeNode* reverseOddLevels(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        int currlevel=0;
        while(!q.empty())
        {
            int size = q.size();
            vector<TreeNode*> nodes;

            while(size--)
            {
                TreeNode* curr = q.front();
                q.pop();
                nodes.push_back(curr);

                if(curr->left) q.push(curr->left);
                if(curr->right) q.push(curr->right);
            }

            if(currlevel % 2 == 1)
            {
                int left = 0;
                int right = nodes.size()-1;
                while(left < right)
                {
                    swap(nodes[left]->val, nodes[right]->val);
                    left++;
                    right--;
                }
            }
            currlevel++;
        }
        return root;
    }
};
