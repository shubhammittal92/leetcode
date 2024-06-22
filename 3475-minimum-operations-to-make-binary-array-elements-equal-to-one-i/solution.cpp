class Solution {
public:
    int minOperations(vector<int>& nums) {
         int n = nums.size();
        int operations = 0;
        
        for (int i = 0; i <= n - 3; ++i) {
            if (nums[i] == 0) {
                // Perform flip on nums[i], nums[i+1], and nums[i+2]
                nums[i] ^= 1;
                nums[i+1] ^= 1;
                nums[i+2] ^= 1;
                operations++;
            }
        }
        
        // Check the last two elements to ensure they are all 1s
        for (int i = n - 2; i < n; ++i) {
            if (nums[i] == 0) {
                return -1;
            }
        }
        
        return operations;
    }
};
