class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int, map<int, multiset<int>>> nodes;
        queue<pair<TreeNode*, pair<int, int>>> todo;
        todo.push({root, {0, 0}});
        
        // BFS traversal and storing the nodes based on their x and y coordinates
        while (!todo.empty()) {
            auto p = todo.front();
            todo.pop();
            TreeNode* node = p.first;
            int x = p.second.first, y = p.second.second;
            nodes[x][y].insert(node->val);
            if (node->left)
                todo.push({node->left, {x - 1, y + 1}});
            if (node->right)
                todo.push({node->right, {x + 1, y + 1}});
        }
        
        vector<vector<int>> ans;

        // Building the result vector
        for (auto p : nodes) {
            vector<int> col;
            for (auto q : p.second) {
                for (int val : q.second) {
                    cout<<val;
                    col.push_back(val); // Simpler alternative to insert
                }
                cout<<endl;
            }
            ans.push_back(col); // Add this column to the answer
        }

        return ans;
    }
};

