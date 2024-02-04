const long long int INF =1e15;
class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        long long  ans= -INF;
        map<int, long long> min_sum;

        long long sum=0;

        for(int j=0; j<n; j++)
        {
            sum += nums[j];

            int can1 = nums[j] + k;
            int can2 = nums[j] - k;

            if(min_sum.find(can1) != min_sum.end())
            ans=max(ans,sum-min_sum[can1]);

            if(min_sum.find(can2) != min_sum.end())
            ans=max(ans, sum-min_sum[can2]);

            if(min_sum.find(nums[j] ) != min_sum.end() )
            min_sum[nums[j]] =min(min_sum[nums[j]] , sum - nums[j]);
            else
            min_sum[nums[j]] = sum - nums[j];
        }
        return ans == -INF ?0 : ans;
    }
};
