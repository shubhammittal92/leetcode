class Solution {
public:
vector<pair<int,int>> adj[105];
vector<pair<int,int>> ans;

bool static cmp(const pair<int,int> p1 ,const pair<int,int> p2)
{
    if(p1.first != p2.first)
       return p1.first < p2.first;

       return p1.second>p2.second;
}



void dijkstra(int src, int n, int  distanceThreshold){
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
     vector<int> dist(n + 1, INT_MAX);

     dist[src]=0;
     pq.push({0,src});
     while(!pq.empty())
     {
         int dis = pq.top().first;
         int node = pq.top().second;
         pq.pop();
         for(auto it: adj[node]){
             int edgewt = it.second;
             int adjnode = it.first;
             if(dis + edgewt < dist[adjnode]){
             dist[adjnode] = dis + edgewt;
             pq.push({dist[adjnode],adjnode});
         }
         }
     }

     int cnt=0;
     for(int i=0; i<n; i++)
     {
         if(i!=src &&dist[i]<=distanceThreshold)
         cnt++;

     }
     ans.push_back({cnt,src});
}

    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        for(int i=0; i<edges.size(); i++)
        {
            int u=edges[i][0], v=edges[i][1], w= edges[i][2];
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }
        for(int i=0; i<n; i++)
        dijkstra(i,n, distanceThreshold);
        sort(ans.begin(),ans.end(),cmp);
        for(int i=0; i<n; i++)
        cout<<ans[i].first<<ans[i].second<<endl;
        return ans[0].second;

    }
};
