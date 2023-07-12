class Solution {
public:

// int nways(int i,string s,vector<int>&dp){
//     if(i>=s.size())  return 1;
//     else if(s[i] =='0')  return 0;
//     else if(i== s.size()-1) return 1;
//     else if(dp[i]!=-1) return dp[i];
//     else if(s[i]== '1' || (s[i] == '2' && (s[i+1] >=48 && s[i+1] <=54)))
//     return dp[i] = nways(i+1,s,dp)+ nways(i+2,s,dp);
//     else return dp[i] = nways(i+1,s,dp);
// }

    int numDecodings(string s) {
        // dp.resize(s.size());
        vector<int>dp(s.size()+1,0);
        dp[s.size()]=1;
        for(int i=s.size()-1; i>=0; i--)
        {
            if(s[i] == '0') continue;
            
            if(i<s.size()-1 and s[i]== '1' || (s[i] == '2' && (s[i+1] >=48 && s[i+1] <=54)))
     dp[i] = dp[i+1]+dp[i+2];
    else  dp[i] = dp[i+1];
}

        
        //  memset(dp, -1, sizeof(dp));
        // dp[s.size()]=-1;
        return dp[0];
    }
};
