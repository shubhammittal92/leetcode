class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int v = graph.size();
        vector<vector<int>> adj(v);

        queue<int> que;

        vector<int> indegree(v,0);
        int count =0;

        for(int u=0; u<v; u++)
        {
            for(int &v : graph[u])
            {
                adj[v].push_back(u);
                indegree[u]++;
            }
        }

        for(int i=0; i<v; i++)
        {
            if(indegree[i] == 0)
            {
                que.push(i);
                // count++;
            }
        }

        vector<bool> safe(v,false);
        while(!que.empty())
        {
            int u = que.front();
            que.pop();
            safe[u] = true;

            for(int &v :adj[u])
            {
                indegree[v]--;


                if(indegree[v] == 0)
                {
                    que.push(v);
                
                }
            }
        }

        vector<int> safenodes;
        for(int i=0; i<v; i++)
        {
            if(safe[i])
            safenodes.push_back(i);

        }
        return safenodes;
    }
};
