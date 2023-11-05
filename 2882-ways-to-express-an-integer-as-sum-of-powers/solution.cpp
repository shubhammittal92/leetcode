class Solution {
public:
int mod =1e9 +7;

int solve(int n, int num, int x, vector<vector<int>> &dp)
{
    if(n == 0)
    return 1;
    if(n < 0)
    return 0;
    if(pow(num,x) > n) return 0;

    if(dp[n][num] !=-1) return dp[n][num];

    int temp = pow(num,x);
    int pick = solve(n-temp, num+1,x,dp);
    int nonpick = solve(n,num+1,x,dp);
    return dp[n][num] = ((pick%mod) + (nonpick%mod))%mod;
}
    int numberOfWays(int n, int x) {
        vector<vector<int>> dp(301, vector<int>(301,-1));
        return solve(n,1,x,dp);
    }
};
