class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int l = nums.size();
        set<int> s;
        int ans = 0; // Initialize ans to zero
        for (int i = 0; i < l; i++) {
            for (int j = i; j < l; j++) {
                s.insert(nums[j]);
                int p = s.size();
                int a = p * p;
                ans += a; // Accumulate the sum of squares of distinct counts
            }
            s.clear();
        }
        return ans;
    }
};
