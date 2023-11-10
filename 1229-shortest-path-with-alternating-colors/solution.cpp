class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) {
        vector<int> dis(n,-1);

        vector<pair<int,int>> adj[n+1];
        for(auto vec : redEdges)
        {
            adj[vec[0]].push_back({vec[1],1});
        }

        for(auto vec: blueEdges)
        adj[vec[0]].push_back({vec[1],2});

        queue<vector<int>> q;
        q.push({0,0,-1});
while(q.size() > 0)
{
    auto curr = q.front();
    q.pop();
    int currv = curr[0], edge=curr[2];
     if(dis[currv]==-1)
     dis[currv]=curr[1];
for(auto &child : adj[currv])
{
    int childv= child.first, edgev=child.second;

    if(childv != -1 and (edge == -1 || edge!=edgev))
    {
        q.push({childv, curr[1]+1,edgev});
        child.first=-1;
    }
}
}

return dis;
    }
};
