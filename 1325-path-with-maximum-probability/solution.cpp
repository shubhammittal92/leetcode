class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start, int end) {
        int size = edges.size();
        vector<pair<int,double>> adj[n];
        for(int i=0; i<size; i++)
        {
            adj[edges[i][0]].push_back({edges[i][1],succProb[i]});
            adj[edges[i][1]].push_back({edges[i][0],succProb[i]});
        }

        vector<double> dis(n,0);
        dis[start] =1;

        priority_queue<pair<double, int>> pq;
        pq.push({1,start});

        while(!pq.empty())
        {
             pair<double, int> curr = pq.top();
             pq.pop();

             int u= curr.second;
             double p = curr.first;

             if(u == end)
             return dis[end];

             for(int i=0; i<adj[u].size(); i++)
             {
                int v = adj[u][i].first;
                double w = adj[u][i].second;
                   if (dis[u] * w > dis[v]) 
                {
                    dis[v] = dis[u] * w;
             pq.push({dis[v], v});
                }
             }
        }

        return 0;
    }
};
