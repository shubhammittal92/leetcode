class Solution {
public:
    bool isPalindrome(int num) {
    int original = num;
    int reversed = 0;

    while (num > 0) {
        reversed = reversed * 10 + num % 10;
        num /= 10;
    }

    return original == reversed;
}
    long long minimumCost(vector<int>& nums) {
         int n = nums.size();
          sort(nums.begin(), nums.end());
        int median = nums[n / 2];
        long long minCost = LLONG_MAX;
        for (int sign = -1; sign <= 1; sign += 2) {
            int target = median;
            while (!isPalindrome(target)) {
                target += sign * 1LL;
            }
            long long totalCost = 0;
            for (int i = 0; i < n; ++i) {
                totalCost += std::abs(nums[i] - target);
            }
            minCost = std::min(minCost, totalCost);
        }

        return minCost;
    }
};
