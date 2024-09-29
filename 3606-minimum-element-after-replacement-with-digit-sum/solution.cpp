class Solution {
public:
    int minElement(vector<int>& nums) {
        vector<int>ans(nums.size());

        for(int i=0; i<nums.size(); i++)
        {
            int element = nums[i];
            int sum =0;
            while(element != 0)
            {
                int digit = element%10;
                sum += digit;
                element = element/10;
            }
            ans[i] = sum;
        }

        sort(ans.begin(), ans.end());
        return ans[0];
    }
};
