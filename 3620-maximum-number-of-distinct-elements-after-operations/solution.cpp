class Solution {
public:
    int maxDistinctElements(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int distinct =0, prevmax = INT_MIN;

        for(int num : nums)
        {
            int lower = num - k;
            int upper = num + k;

            if(prevmax < lower)
            {
                prevmax = lower;
                distinct++;
            }
            else if(prevmax < upper)
            {
                prevmax++;
                distinct++;
            }
        }
        return distinct;
    }
};
