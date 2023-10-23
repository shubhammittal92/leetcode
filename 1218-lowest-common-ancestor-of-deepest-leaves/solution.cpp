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
       TreeNode* findlca(TreeNode* root1, TreeNode* root2, TreeNode* root)
       {
            if(root == nullptr)
            return nullptr;

            if(root1==root || root2==root)
            return root;
            TreeNode* left = findlca(root1, root2, root->left);
        TreeNode* right = findlca(root1, root2, root->right);

        if(left == nullptr)
        return right;
        else if(right == nullptr)
        return left;
        else
        return root;
       }

    TreeNode* findlcadeep(vector<TreeNode*> nodes, TreeNode* root)
    {
        if(nodes.size() == 1)
        return nodes[0];
        TreeNode* lca= nodes[0];
        for(int i=1; i<nodes.size(); i++)
        lca = findlca(lca, nodes[i], root);
        return lca;
    } 

    TreeNode* lcaDeepestLeaves(TreeNode* root) {
        if(root == nullptr)
        return nullptr;
        queue<TreeNode*> q;
        vector<TreeNode*>deepleaves;
        q.push(root);
        while(!q.empty())
        {
            int c=q.size();
            if(deepleaves.size() > 0)
            deepleaves.clear();
            while(c--)
            {
                TreeNode* h = q.front();
                q.pop();
                deepleaves.push_back(h);
                if(h->left)
                q.push(h->left);
                if(h->right)
                q.push(h->right);

            }
        }
//             for(auto& node : deepleaves) {
//     if(node != nullptr) {
//         std::cout << node->val << " ";
//     }
// }
// std::cout << std::endl;

        TreeNode* answer = findlcadeep(deepleaves, root);
        //  TreeNode* answer=NULL;
        return answer;
    }
};
