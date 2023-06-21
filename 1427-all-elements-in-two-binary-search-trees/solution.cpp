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
   multiset<int>ans;
void traversal(TreeNode* root)
{


  if(!root)
  return;
  
    ans.insert(root->val);
      traversal(root->left);
    traversal(root->right);}


    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {

        // set<int>ans;

        traversal(root1 );
        traversal(root2);

        for(auto a: ans)
        cout<<a;
        return vector<int>(ans.begin(),ans.end());
    }
};
