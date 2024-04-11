class Solution {
public:
    long long countAlternatingSubarrays(vector<int>& nums) {
        int latest = -1, n= nums.size();
        long long int ans = 0;
        for(int i=0; i<n; i++)
        {
            if(i>0 and nums[i] == nums[i-1])
            {
                latest = i-1;
            }
            ans += (i-latest);
        }
        return ans;
    }
};
