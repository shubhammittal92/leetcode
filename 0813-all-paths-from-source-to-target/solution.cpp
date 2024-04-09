class Solution {
public:
    void dfs(vector<vector<int>>& adj, int start, vector<int>&temp, vector<vector<int>>& result)
    {
        temp.push_back(start);
        if(start == adj.size()-1)
        {
            result.push_back(temp);
        }
        else{
            for(auto x:adj[start])
            dfs(adj,x,temp,result);
        }
        temp.pop_back();
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> result;
        for(int x : graph[0])
        {
            vector<int> temp;
            temp.push_back(0);
            dfs(graph,x,temp,result);

        }
        return result;

    }
};
