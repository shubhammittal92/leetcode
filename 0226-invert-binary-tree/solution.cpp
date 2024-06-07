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
    TreeNode* invertTree(TreeNode* root) {
        if(root==nullptr)
        {
            return 0;
        }

        queue<TreeNode*> que;
        que.push(root);

        while(!que.empty())
        {
            int size=que.size();

            for(int i=0;i<size;i++)
            {
                TreeNode* current=que.front();
                que.pop();

                if(current->left==nullptr && current->right==nullptr)
                    break;

               
                    // TreeNode *temp=current->left;
                    // current->left=current->right;
                    // current->right=temp;
              

                
                if(current->left!=nullptr)
                {
                    que.push(current->left);
                }

                if(current->right!=nullptr)
                {
                    que.push(current->right);
                }

swap(current->left,current->right);
            }
        }

        return root;
    }
};
