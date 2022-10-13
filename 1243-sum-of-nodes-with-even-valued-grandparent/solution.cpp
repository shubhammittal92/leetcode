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
int sum=0;
    int sumEvenGrandparent(TreeNode* root) {
if(root == NULL)
return 0;

        if(root->val % 2 ==0  ){
if(root->left!=NULL &&root->left->left!=NULL){
    cout<<root->left->left->val;
sum+= root->left->left->val;}
if(root->left!=NULL&& root->left->right!=NULL){
   cout<<root->left->right->val;
sum+= root->left->right->val;}
if(root->right!=NULL&& root->right->right!=NULL){
   cout<<root->right->right->val;
sum+= root->right->right->val;}
if(root->right!=NULL&&root->right->left!=NULL){
   cout<<root->right->left->val;
 sum+=root->right->left->val;}
        }
       sumEvenGrandparent(root->left); 
sumEvenGrandparent(root->right); 
		
        return sum;
    }
};
