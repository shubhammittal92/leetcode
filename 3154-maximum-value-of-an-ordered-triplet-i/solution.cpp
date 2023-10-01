class Solution {
public:
    long long maximumTripletValue(vector<int>& nums) {
        int n = nums.size();
    if (n < 3) {
        return 0LL; // Not enough elements to form a triplet, return 0 as long long
    }

    long long max_value = 0LL;
    
    for (int i = 0; i < n - 2; ++i) {
        for (int j = i + 1; j < n - 1; ++j) {
            for (int k = j + 1; k < n; ++k) {
                long long triplet_value = (long long)(nums[i] - nums[j]) * nums[k];
                max_value = max(max_value, triplet_value);
            }
        }
    }

    return max_value;
    }
};
