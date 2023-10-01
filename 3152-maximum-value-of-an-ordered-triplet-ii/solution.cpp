class Solution {
public:
    long long maximumTripletValue(vector<int>& nums) {
            int n = nums.size();
    vector<int> max_left(n, 0);
    vector<int> max_right(n, 0);

    max_left[0] = nums[0];
    for (int i = 1; i < n; ++i) {
        max_left[i] = max(max_left[i - 1], nums[i]);
    }

    max_right[n - 1] = nums[n - 1];
    for (int i = n - 2; i >= 0; --i) {
        max_right[i] = max(max_right[i + 1], nums[i]);
    }

    long long max_value = LLONG_MIN;

    for (int j = 1; j < n - 1; ++j) {
        long long left_max = max_left[j - 1];
        long long right_max = max_right[j + 1];
        long long triplet = (left_max - nums[j]) * right_max;

        max_value = max(max_value, triplet);
    }

    return max_value > 0 ? max_value : 0;
    }
};
