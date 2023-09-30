class Solution {
public:
int components = 0;
    int maxKDivisibleComponents(int n, vector<vector<int>>& edges, vector<int>& values, int k) {
        vector<int> graph[n];

        int sz = edges.size();
        for(int i=0; i<sz; i++)
        {
            int u= edges[i][0], v = edges[i][1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        int sum = dfs(0,graph, k, values, -1);
        return components;
    }

    int dfs(int node, vector<int> graph[],int &k, vector<int> &values, int parent )
    {
        int childsum =0;
        for(auto adjnode: graph[node])
        {
            if(adjnode != parent)
            {
                childsum += dfs(adjnode, graph,k,values,node);

            }
        }
        int totalsum = values[node] + childsum;
        if(totalsum % k == 0)
        {
            components++;
            return 0;
        }
        else
        return totalsum;
    }
};
