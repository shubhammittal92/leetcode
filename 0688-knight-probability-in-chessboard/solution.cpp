class Solution {
public:
vector<vector<vector<double>>> dp;
double solve(int n, int k, int r, int c)
{
    if(r < 0 || c < 0 || r>=n || c>=n) {
        return 0;
    }

    if(k == 0)
    {
        return 1;
    }
    if(dp[r][c][k]!= -1)
    return dp[r][c][k];
   double m1=  solve(n,k-1, r-2,c+1);
     double m2=  solve(n,k-1, r-1,c+2);
      double m3= solve(n,k-1, r+1,c+2);
       double m4= solve(n,k-1, r+2,c+1);
        double m5=  solve(n,k-1, r+2,c-1);
         double m6= solve(n,k-1, r+1,c-2);
          double m7= solve(n,k-1, r-1,c-2);
          double m8 = solve(n,k-1, r-2,c-1);
          double prob = (m1+m2+m3+m4+m5+m6+m7+m8)/8;
          return dp[r][c][k] = prob;


}
    double knightProbability(int n, int k, int row, int column) {
        dp=vector<vector<vector<double>>>(26,vector<vector<double>>(26,vector<double>(101,-1)));
       return  solve(n,k,row,column);
    }
};
