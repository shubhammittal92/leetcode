class Solution {
public:

vector<vector<int>> dp;

int solve(vector<int>& nums, int i, int target)
{
    if(target == 0) return 0;
    if(target < 0 || i>=nums.size())
    return -1e9;
    if(dp[i][target] != -1) return dp[i][target];
    int take = 1 + solve(nums, i+1, target-nums[i]);
    int nottake = solve(nums, i+1, target);
    return dp[i][target] = max(take, nottake);
}
    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        dp.resize(1001,vector<int>(1001,-1));
        int ans=solve(nums,0,target);
        return (ans > 0) ? ans: -1;
    }
};
