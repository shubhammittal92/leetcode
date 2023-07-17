class Solution {
public:

int findmax(vector<string>& strs, int m, int n, int index, vector<vector<vector<int>>> &dp)
{
    if(index == strs.size()) return 0;

      if(dp[m][n][index]!= -1) return dp[m][n][index];
    int countzero = count(strs[index].begin(), strs[index].end(),'0');
    int countone = strs[index].size()-countzero;
    
    if(m-countzero>=0 && n-countone>=0)
  return dp[m][n][index] =  max(1+findmax(strs,m-countzero, n-countone, index+1,dp),findmax(strs,m,n,index+1,dp));

   return dp[m][n][index] =  findmax(strs,m,n,index+1,dp);
}


    int findMaxForm(vector<string>& strs, int m, int n) {
        vector<vector<vector<int>>> dp(m+1, vector<vector<int>>(n+1, vector<int>(strs.size(),-1)));
        return findmax(strs,m,n,0,dp);
    }
};
