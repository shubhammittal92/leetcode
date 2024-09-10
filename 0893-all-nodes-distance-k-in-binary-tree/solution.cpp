/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
   unordered_map<TreeNode* , TreeNode*> parent;
   void addparent(TreeNode* root)
   {
    if(!root)
    return;

    if(root->left)
    parent[root->left] = root;

    addparent(root->left);

    if(root->right)
    parent[root->right] = root;

    addparent(root->right);
   }

   void collectk(TreeNode* target, int k, vector<int>& result)
   {
    queue<TreeNode*> que;
    que.push(target);
    unordered_set<int> visited;
    visited.insert(target->val);
    while(!que.empty())
    {
        int n = que.size();
        if(k == 0)
        break;

        while(n--)
        {
            TreeNode* curr = que.front();
            que.pop();

            if(curr->left and !visited.count(curr->left->val))
            {
                que.push(curr->left);
                visited.insert(curr->left->val);
            }
            if(curr->right and !visited.count(curr->right->val))
            {
                que.push(curr->right);
                visited.insert(curr->right->val);
            }
            if(parent.count(curr) and !visited.count(parent[curr]->val))
            {
                que.push(parent[curr]);
                visited.insert(parent[curr]->val);
            }
        }
        k--;
    }

    while(!que.empty())
    {
        TreeNode* temp = que.front();
        que.pop();
        result.push_back(temp->val);
    }
   }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int> result;
        addparent(root);
        collectk(target,k, result);
        return result;
    }
};
