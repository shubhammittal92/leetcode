class Solution {
public:
     int cnt=0;
     void dfs(int curr, vector<vector<int>> &adj, vector<int> &vis)
     {
        vis[curr]=1;
        cnt++;

        for(auto node: adj[curr])
        {
            if(vis[node] == 0)
            dfs(node, adj, vis);
        }
        return;
     }
    int reachableNodes(int n, vector<vector<int>>& e, vector<int>& restricted) {
        vector<int> vis(n,0);
        for(int i=0; i<restricted.size(); i++)
        vis[restricted[i]]++;

        vector<vector<int>> adj(n);
        for(int i=0; i<n-1; i++)
        adj[e[i][0]].push_back(e[i][1]), adj[e[i][1]].push_back(e[i][0]);

        dfs(0,adj, vis);

        return cnt;
    }
};
