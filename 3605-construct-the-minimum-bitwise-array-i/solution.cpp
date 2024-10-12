class Solution {
public:
    int findMinAns(int prime) {
        for (int x = 1; x <= prime; ++x) {
            if ((x | (x + 1)) == prime) {
                return x;
            }
        }
        return -1;  // If no such x exists, return -1
    }

    vector<int> minBitwiseArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, -1);  // Initialize ans array with -1 by default

        for (int i = 0; i < n; ++i) {
            ans[i] = findMinAns(nums[i]);  // Find the minimum ans[i]
        }

        return ans;
    }
};
