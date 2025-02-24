class Solution {
public:
    unordered_map<int, vector<int>> adj;
    unordered_map<int,int> bobmap;
    int aliceincome;
    bool dfsbob(int curr, int t, vector<bool>& visited)
    {
        visited[curr]  =true;
        bobmap[curr] = t;

        if(curr == 0)
        return true;

        for(auto &ngbr : adj[curr])
        {
            if(!visited[ngbr])
            {
                if(dfsbob(ngbr, t+1, visited) == true)
                  return true;
            }
        }

        bobmap.erase(curr);
        return false;
    }

    void dfsalice(int curr, int t, int income, vector<bool>& visited, vector<int>& amount)
    {
        visited[curr] = true;

        if(bobmap.find(curr) == bobmap.end() || t < bobmap[curr])

        {
            income += amount[curr];
        }
        else if(t == bobmap[curr])
        {
            income += (amount[curr]/2);
        }

        if(adj[curr].size() == 1 and curr != 0)
        aliceincome = max(aliceincome, income);

        for(int &ngbr : adj[curr])
        {
             if(!visited[ngbr]) {
                dfsalice(ngbr, t+1, income, visited, amount);
            }
        }
    }
    int mostProfitablePath(vector<vector<int>>& edges, int bob, vector<int>& amount) {
        int n = amount.size();
        aliceincome = INT_MIN;
        for(vector<int>& edge : edges)
        {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        int time =0;
        vector<bool> visited(n,false);
        dfsbob(bob, time, visited);

        int income =0;
        visited.assign(n,false);
        dfsalice(0,0,income, visited, amount);

        return aliceincome;
    }
};
