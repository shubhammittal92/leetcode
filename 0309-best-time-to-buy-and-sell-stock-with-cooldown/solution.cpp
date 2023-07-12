class Solution {
public:
//    int getans(vector<int>& prices,int ind, int buy, int n, vector<vector<int>> dp )
//    {
//        if(ind>=n) return 0;
//        if(dp[ind][buy]!=-1) return dp[ind][buy];
//        int profit;

//        if(buy == 0)
//        profit = max(-prices[ind] + getans(prices,ind+1,1,n,dp), getans(prices,ind+1,0,n,dp));

//        if(buy == 1)
//        profit = max(prices[ind] + getans(prices,ind+2,0,n,dp), getans(prices,ind+1,1,n,dp));
//        return dp[ind][buy] = profit;
//    }


    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<int>> dp(n+2,vector<int>(2,0));
int profit;
        for(int ind=n-1; ind>=0; ind--)
        {
            for(int buy=0; buy<=1; buy++)
            {
                
       if(buy == 0)
       profit = max(-prices[ind] + dp[ind+1][1], 0+dp[ind+1][0]);

       if(buy == 1)
       profit = max(prices[ind] + dp[ind+2][0], dp[ind+1][1]);
     dp[ind][buy] = profit;
            }
        }
    return dp[0][0];
    }
};
