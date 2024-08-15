class Solution {
public:
    vector<int>ans;
    void inorder(TreeNode*root)
    {
        if(root == NULL)
        {
            return;
        }
        inorder(root->left);
        ans.push_back(root->val);
        inorder(root->right);
        
    }
    bool findTarget(TreeNode* root, int k) {
      inorder(root);
      int l = 0 ,r = ans.size()-1;
        while(l<r)
        {
         if(ans[l]+ans[r] == k) 
         {
             return true;
         }
         if(ans[l]+ans[r]<k) 
         {
             l++;
         }
            else
            {
                r--;
            }
        }
      return false;  
    }
};
