class Solution {
public:
    int minimumSum(vector<int>& nums) {
        int n = nums.size();
    if (n < 3) return -1;

    std::vector<int> prefix(n, INT_MAX), suffix(n, INT_MAX);
    prefix[0] = nums[0];
    suffix[n - 1] = nums[n - 1];

    for (int i = 1; i < n; ++i) {
        prefix[i] = std::min(prefix[i - 1], nums[i]);
    }

    for (int i = n - 2; i >= 0; --i) {
        suffix[i] = std::min(suffix[i + 1], nums[i]);
    }

    int min_sum = INT_MAX;
    for (int j = 1; j < n - 1; ++j) {
        if (nums[j] > prefix[j - 1] && nums[j] > suffix[j + 1]) {
            min_sum = std::min(min_sum, prefix[j - 1] + nums[j] + suffix[j + 1]);
        }
    }
           return min_sum == INT_MAX ? -1 : min_sum;
    }
};
