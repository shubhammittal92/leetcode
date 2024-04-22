class Solution {
public:
     typedef long long ll;
     typedef pair<ll, ll>p;
     vector<int> dijkstra(unordered_map<int, vector<p>>& adj, int src, int n)
     {
        priority_queue<p, vector<p>,greater<p>> pq;
        vector<int> dist(n,INT_MAX);
        vector<bool> visited(n,false);

        dist[src] = 0;
        pq.push({0,src});

        while(!pq.empty())
        {
            ll currwt = pq.top().first;
            int currnode = pq.top().second;
            pq.pop();

            if(visited[currnode] == true)
            continue;

            for(auto adj: adj[currnode])
            {
                int nextnode = adj.first;
                ll nextwt = adj.second;

                if(dist[nextnode] > currwt + nextwt)
                {
                    dist[nextnode] = currwt + nextwt;
                    pq.push({currwt + nextwt, nextnode});
                }
            }
            visited[currnode] = true;
        }
        return dist;
     }
    vector<bool> findAnswer(int n, vector<vector<int>>& edges) {
        int e = edges.size();

        unordered_map<int, vector<p>> adj;

        for(auto &edge : edges)
        {
            int u = edge[0];
            int v= edge[1];
            int  w= edge[2];
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }
        vector<int> fromsrc = dijkstra(adj,0,n);
        vector<int> fromdest = dijkstra(adj,n-1,n);

        vector<bool> result(e, false);
        for(int i=0; i<e; i++)
        {
            int u = edges[i][0];
            int v = edges[i][1];
            int w = edges[i][2];

            ll distfromsrc = fromsrc[u];
            ll distfromdest = fromdest[v];

            if(distfromsrc + w + distfromdest == fromsrc[n-1])
            {
                result[i] = true;
            }
            distfromsrc  =fromsrc[v];
            distfromdest = fromdest[u];
            if(distfromsrc + w +distfromdest == fromsrc[n-1])
            {
                result[i] = true;
            }
        }
        return result;
    }
};
