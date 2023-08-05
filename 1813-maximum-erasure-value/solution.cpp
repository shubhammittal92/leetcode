class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        int start=0;
        int end=0;
        set<int>s;
        int ans=0;
        int sum=0;
        while(end<nums.size())
        {
            while(start<end and s.find(nums[end])!=s.end())
            {
                s.erase(nums[start]);
                sum-=nums[start++];
            }
            s.insert(nums[end]);
            sum+=nums[end++];
            ans=max(ans,sum);

        }
        return ans;
    }
};
