class Solution {
public:

    int solve(int idx, int curror, vector<int>& nums, int maxor)
    {
        if(idx == nums.size())
        {
            if(curror == maxor)
            return 1;

            return 0;
        }


        int takecount = solve(idx+1 , curror | nums[idx] , nums , maxor );

        int nottake  = solve(idx+1, curror , nums, maxor);

        return takecount + nottake;
    }
    int countMaxOrSubsets(vector<int>& nums) {
        int maxor = 0;
        for(int &num : nums)
        maxor |= num;

        int curror =0;
        return solve(0,curror,nums,maxor);
    }
};
