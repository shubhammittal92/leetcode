class Solution {
public:
    int solve(int idx, int curr, int target, vector<int> nums)
    {
        if(idx == nums.size())
        {
            if(target == curr)
            return 1;
            return 0;
        }
        return (solve(idx+1,(curr | nums[idx]) , target, nums) + solve(idx+1,curr,target,nums));
    }
    int countMaxOrSubsets(vector<int>& nums) {
        int target = 0;
        for(auto &x:nums)
        target |= x;
        return solve(0,0,target,nums);
    }
};
