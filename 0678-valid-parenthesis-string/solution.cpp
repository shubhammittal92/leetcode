class Solution {
public:

    bool solve(int ind, int openingbracket, string &s, vector<vector<int>> &dp)
    {
        if(ind == s.size()) return (openingbracket == 0);

        if(dp[ind][openingbracket]!=-1) return dp[ind][openingbracket];

        bool ans=false;
        if(s[ind]=='*')
        
        {
            ans |=solve(ind+1, openingbracket+1,s,dp);
          if(openingbracket)  ans |= solve(ind+1,openingbracket-1,s,dp);
            ans |=solve(ind+1,openingbracket,s,dp);
        }

        else{
            if(s[ind] == '(')
            {
                ans=solve(ind+1,openingbracket+1,s,dp);
            }
            else{
               if(openingbracket) ans=solve(ind+1,openingbracket-1,s,dp);
            }
        }
        return dp[ind][openingbracket]=ans;
    }
    bool checkValidString(string s) {
        vector<vector<int>> dp(s.size(), vector<int>(s.size(),-1));
        return solve(0,0,s,dp);
    }
};
