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
    int sumOfLeftLeaves(TreeNode* root) {
      vector<vector<int>> ans;
        queue<TreeNode*>q;
        q.push(root);
        int sum=0;
        if(root == NULL)
            return sum;
        while(1){
            int size = q.size();
            if(size==0)
                return sum;
            vector<int>data;
            while(size>0){
                TreeNode* temp = q.front();
                q.pop();
                
                data.push_back(temp->val);
                if(temp->left!=NULL){
                    q.push(temp->left);
                    if(temp->left->left==NULL && temp->left->right==NULL){
                   cout<< temp->left->val<<" ";
                    sum = sum + temp->left->val;}}
                    //else
                    //cout<<temp->left->val;
                
//cout<<sum<<" ";
                if(temp->right!=NULL)
                    q.push(temp->right);
                size--;
                   
            }
            ans.push_back(data);
        }
        
        return sum;
    }
};
