class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        #define ll long long
        ll n = nums.size();

        vector<ll> prefsum(n, 0);
        prefsum[0] = nums[0];
        for (int i = 1; i < n; i++)
            prefsum[i] = prefsum[i-1] + nums[i];   // '=' is clearer than '+='

        unordered_map<ll, ll> mp;
        mp[nums[0]] = 0;                           // prefix before index 0

        ll ans = -1e15;
        for (int j = 1; j < n; j++) {
            ll exp1 = (ll)nums[j] - k;             // partner value 1
            ll exp2 = (ll)nums[j] + k;             // partner value 2  ← fixed

            if (mp.find(exp1) != mp.end())
                ans = max(ans, prefsum[j] - mp[exp1]);
            if (mp.find(exp2) != mp.end())
                ans = max(ans, prefsum[j] - mp[exp2]);

            if (mp.find(nums[j]) != mp.end())
                mp[nums[j]] = min(mp[nums[j]], prefsum[j-1]);
            else
                mp[nums[j]] = prefsum[j-1];
        }

        return (ans == -1e15 ? 0 : ans);
    }
};
