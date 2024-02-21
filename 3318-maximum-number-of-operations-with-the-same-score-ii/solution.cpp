class Solution {
public:
    int solve(int i, int j , int s1, vector<int>&nums, vector<vector<int>>&dp)
    {
        if(i >= j || i > nums.size()-1 || j < 0) return 0;
        if(dp[i][j] != -1) return dp[i][j];
        int p1 =0;
        int p2=0;
        int p3=0;
        if(nums[i] + nums[j] == s1 ) p1 = 1 + solve(i+1, j-1, s1,  nums, dp);
        if(nums[i] + nums[i+1] == s1 ) p2 = 1 +solve(i+2, j, s1,  nums, dp);
        if(nums[j] + nums[j-1] == s1 ) p3 = 1 + solve(i, j-2, s1,  nums, dp);
        return dp[i][j] =  max(p1, max(p2, p3));
    }
    int maxOperations(vector<int>& nums) {
        int i=0;
        int j= nums.size()-1;
        int n=nums.size();
        int s1 = nums[i] + nums[j];
        int s2 = nums[i+1] + nums[i];
        int s3 = nums[j] + nums[j-1];
        vector<vector<int>>dp1(n, vector<int>(n, -1));
        vector<vector<int>>dp2(n, vector<int>(n, -1));
        vector<vector<int>>dp3(n, vector<int>(n, -1));
        int a = solve(i, j, s1, nums, dp1);
        int b = solve(i, j, s2,  nums, dp2);
        int c = solve(i, j, s3,  nums, dp3);
        int ans = max(a, max(b, c));
        return ans;
    }
};
