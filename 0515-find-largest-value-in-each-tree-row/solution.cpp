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
    vector<int> largestValues(TreeNode* root) {
        // vector<int> ans;
        // queue<TreeNode*>q;
        // q.push(root);
        
        // if(root == NULL)
        //     return ans;
        // while(1){
        //     int size = q.size();
        //     if(size==0)
        //         return ans;
        //     vector<int>data;
        //     while(size>0){
        //         int max=0;
        //         TreeNode* temp = q.front();
        //         q.pop();
                
        //         data.push_back(temp->val);
        //         if(temp->left!=NULL)
        //             q.push(temp->left);
        //         if(temp->right!=NULL)
        //             q.push(temp->right);
        //         size--;
                   
        //     }
        //     int res = *max_element(data.begin(),data.end());
           
        //     ans.push_back(res);
        // }
        // return ans;



        vector<int> ans;
        queue<TreeNode*>q;
        q.push(root);

        if(root == NULL)
         return ans;

         while(1)
         {
             int size = q.size();
             if(size==0)
             return ans;
             vector<int>data;
             while(size>0)
             {
                 int max=0;
                 TreeNode* temp = q.front();
                 q.pop();
                 data.push_back(temp->val);
                 if(temp->left!=NULL)
                 q.push(temp->left);
                 if(temp->right!=NULL)
                 q.push(temp->right);
                 size--;
             }
             int res = *max_element(data.begin(),data.end());
             ans.push_back(res);
         }
         
return ans;
    }
};
