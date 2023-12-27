class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n=nums.size(), i=0, sum=0, ans=0;
        unordered_map<int,int> mp;
        while(i < n)
        {
            sum+=nums[i];
            if(sum == goal)
            ans++;
            if(mp.find(sum-goal)!=mp.end())
            ans += mp[sum-goal];
            mp[sum]++;
            i++;
        }
        return ans;
    }
};
