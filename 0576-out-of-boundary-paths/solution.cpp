class Solution {
public:
    int M;
    int N;
    int mod = 1e9+7;
    vector<vector<int>> directions{{0,1},{0,-1},{1,0},{-1,0}};
    int t[51][51][51];
    int solve(int maxmove, int startrow, int startcolumn)
    {
        if(startrow < 0 || startrow >=M || startcolumn <0 || startcolumn >= N)
               return 1;

        if(maxmove <= 0)
             return 0;


        if(t[maxmove][startrow][startcolumn] != -1)
        return t[maxmove][startrow][startcolumn];

        int result = 0;
        for(auto &dir  : directions)
        {
            int x = startrow + dir[0];
            int y = startcolumn + dir[1];

            result = (result + solve(maxmove-1,x,y)) % mod;
        }
        return t[maxmove][startrow][startcolumn] = result%mod;
    }
    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
        memset(t,-1,sizeof(t));
        M= m;
        N=n;
        return solve(maxMove, startRow, startColumn);
    }
};
