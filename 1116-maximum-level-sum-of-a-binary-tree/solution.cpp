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
int cnt=0;
map<int,int>mp;
int p;

map<int,int> ldfs(TreeNode* root)
{
    if(root == NULL)
    return mp;
      queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int size=q.size();
            int s=0;
            for(int i=0; i<size; i++)
            {
                TreeNode* node=q.front();
                q.pop();
                s+=node->val;
                 if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            cnt++;
            mp.insert({s,cnt});
        }
        return mp;
}
    int maxLevelSum(TreeNode* root) {
        ldfs(root);
for(auto i:mp)
p=i.second;
return p;
         

        
    }
};
