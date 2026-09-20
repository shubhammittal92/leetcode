class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<long long, long long> mp;

        long long prefix = 0;
        long long ans = LLONG_MIN;

        for (long long x : nums) {

            // Current x can pair with x-k
            if (mp.count(x - k)) {
                ans = max(ans, prefix + x - mp[x - k]);
            }

            // Current x can pair with x+k
            if (mp.count(x + k)) {
                ans = max(ans, prefix + x - mp[x + k]);
            }

            // Store the minimum prefix sum before x
            if (!mp.count(x)) {
                mp[x] = prefix;
            } else {
                mp[x] = min(mp[x], prefix);
            }

            prefix += x;
        }

        return ans == LLONG_MIN ? 0 : ans;
    }
};
