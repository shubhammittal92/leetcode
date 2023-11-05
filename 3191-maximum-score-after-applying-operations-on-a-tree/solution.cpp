class Solution {
public:
   long long dp[30000][2];

   long long find(int node, int f, vector<vector<int>>&tree,vector<int>&values,int parent)
   {
       if(dp[node][f]!=-1) return dp[node][f];
       long long score1 = values[node], score2=0;

       int c=0;
       for(auto&x: tree[node])
       {
           if(x == parent) continue;
           c++;
           if(!f)score2 += find(x,1,tree,values,node);

           score1 += find(x,f,tree,values,node);
       }
       if(c == 0 and f == 0) return dp[node][f] = 0;
       return dp[node][f] = max(score1,score2);
   }
    long long maximumScoreAfterOperations(vector<vector<int>>& edges, vector<int>& values) {
        int n=values.size();
        vector<vector<int>>tree(n);
        memset(dp,-1,sizeof(dp));
        for(auto&x: edges)
        {
            tree[x[0]].push_back(x[1]);
            tree[x[1]].push_back(x[0]);
        }
        vector<vector<int>>vis(n,vector<int>(2));
        return find(0,0,tree,values,-1);
    }
};
