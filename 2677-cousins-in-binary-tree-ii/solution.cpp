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
    TreeNode* replaceValueInTree(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);
        vector<int>level;

        while(!q.empty())
        {
            int currsum = 0;
            int sz= q.size();
            while(sz--)
            {
                TreeNode* currnode=q.front();
                q.pop();
                currsum += currnode->val;
                if(currnode->left)
                   q.push(currnode->left);
                if(currnode->right)
                q.push(currnode->right);
            }
            level.push_back(currsum);
        }

        q.push(root);
        int i=1;
        root->val=0;
        while(!q.empty())
        {
            int sz = q.size();
            while(sz--)
            {
                TreeNode* currnode=q.front();
                q.pop();
                int sibling = currnode->left ? currnode->left->val:0;
                sibling += currnode->right ? currnode->right->val:0;
                if(currnode->left)
                {
                    currnode->left->val=level[i]-sibling;
                    q.push(currnode->left);
                }
                if(currnode->right)
                {
                    currnode->right->val=level[i]-sibling;
                    q.push(currnode->right);
                }
            }
            i++;
        }
        return root;
    }
};
