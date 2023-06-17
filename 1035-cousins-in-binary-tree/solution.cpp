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
    bool isCousins(TreeNode* root, int x, int y) {
        if(root == NULL)
        return false;
        queue<TreeNode* > queue;
        queue.push(root);
        while(!queue.empty())
        {
            int size = queue.size();
            bool isAexist = false;
            bool isBexist = false;
            for(int i=0; i<size; i++)

            {
                TreeNode *curr = queue.front();
                queue.pop();
                if(curr->val == x) isAexist = true;
                if(curr->val == y) isBexist = true;
                if(curr->left!=NULL && curr->right!=NULL){
                if(curr->left->val == x && curr->right->val == y){
                    cout<<"1";
                return false;}
                     if(curr->left->val == y && curr->right->val == x){
                         cout<<"2";
                return false;}}
                if(curr->left!=NULL)
                queue.push(curr->left);

 if(curr->right!=NULL)
                queue.push(curr->right);
                }
                if(isAexist && isBexist) return true;

            }
            return false;

    }
};
