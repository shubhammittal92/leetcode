class Solution {
public:
    int solve(int i, int curr_rem, vector<int>& nums, vector<vector<int>>&dp)
    {
        if(i>=nums.size())
        {
            if(curr_rem == 0)
            return 0;
            return INT_MIN;
        }

        if(dp[i][curr_rem] != -1)
        return dp[i][curr_rem];

        int pick = nums[i] + solve(i+1,(curr_rem+nums[i])%3, nums, dp);
        int notpick = solve(i+1,curr_rem, nums,dp);
        return dp[i][curr_rem] = max(pick,notpick);
    }
    int maxSumDivThree(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> dp(n,vector<int>(3,-1));
        return solve(0,0,nums,dp);
    }
};
