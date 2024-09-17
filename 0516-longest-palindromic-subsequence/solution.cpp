class Solution {
public:
    int lcs(string &s, string &r, int i, int j, vector<vector<int>>& dp)
    {
        if(i >= s.length() || j>= s.length()) return 0;

        if(dp[i][j] != -1)
        return dp[i][j];

        if(s[i] == r[j]) 
        dp[i][j] = 1+ lcs(s,r,i+1,j+1,dp);
        else dp[i][j] = max(lcs(s,r,i+1,j,dp), lcs(s,r,i,j+1,dp));

        return dp[i][j];
    }
    int longestPalindromeSubseq(string s) {
        string rev = s;
        reverse(s.begin(), s.end());

        vector<vector<int>> dp(s.length(), vector<int>(s.length(), -1));
        int lps = lcs(rev,s,0,0,dp);
        return lps;
    }
};
