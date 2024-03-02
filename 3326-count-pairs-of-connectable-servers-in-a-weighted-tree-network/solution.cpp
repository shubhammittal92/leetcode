class Solution {
public:
    unordered_map<int, vector<pair<int,int>>> gr;
    int ss, n,ct;
    void dfs(int node, int par, int d)
    {
        if(d%ss==0) ct++;
        for(auto [ch, dis] : gr[node])
        {
            if(ch != par)
            dfs(ch, node, d+dis);
        }
    }
    vector<int> countPairsOfConnectableServers(vector<vector<int>>& edges, int signalSpeed) {
        n= edges.size() + 1, ss= signalSpeed;
        for(auto vec : edges)
        {
            int u = vec[0], v=  vec[1], d = vec[2];
            gr[u].push_back({v,d});
            gr[v].push_back({u,d});
        }

        vector<int> fans(n,0);
        for(int par=0; par<n; par++)
        {
              int ans=0, sum=0;
              vector<int> temp;
              for(auto [ch,d] : gr[par])
              {
                  ct=0;
                  dfs(ch,par,d);
                  temp.push_back(ct);
                  sum += ct;
              }
              for(auto el : temp) ans += (sum-el)*el;
              fans[par] = ans/2;
        }
        return fans;
    }
};
