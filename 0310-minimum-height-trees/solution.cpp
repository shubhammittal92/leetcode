class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        if(n==1)
         return {0};


         vector<vector<int>> adj(n);
         vector<int> in(n,0);
         for(auto edge : edges)
         {
             int u = edge[0], v=edge[1];
             adj[u].push_back(v);
             adj[v].push_back(u);
             in[u]++;
             in[v]++;
         }

         queue<int>q;
         for(int i=0; i<n; i++)
         {
             if(in[i] == 1)
             q.push(i);
         }
         vector<int>ans;
         while(!q.empty())
         {
             ans.clear();
             int size=q.size();
             while(size--)
             {
                 int curr = q.front();
                 q.pop();
                 ans.push_back(curr);
                 for(auto &nei: adj[curr])
                 {
                     in[nei]--;
                     if(in[nei]==1)
                     q.push(nei);
                 }
             }
         }
         return ans;
    }
};
