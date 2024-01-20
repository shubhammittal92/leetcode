class Solution {
public:
    int minimumCost(vector<int>& nums) {
         int n = nums.size();
    int minCost = INT_MAX;

    for (int i = 1; i <= n - 2; ++i) {
        for (int j = i + 1; j <= n - 1; ++j) {
            int cost1 = nums[0];  // Cost of the first subarray [0, i-1]
            int cost2 = nums[i];  // Cost of the second subarray [i, j-1]
            int cost3 = nums[j];  // Cost of the third subarray [j, n-1]

            int totalCost = cost1 + cost2 + cost3;
            minCost = min(minCost, totalCost);
        }
    }

    return minCost;
    }
};
