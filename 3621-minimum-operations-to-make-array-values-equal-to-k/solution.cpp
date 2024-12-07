class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
         if (*max_element(nums.begin(), nums.end()) < k) return -1;
        
        // Sort nums in descending order
        sort(nums.rbegin(), nums.rend());
        
        int operations = 0; // Count the number of operations
        
        for (int i = 0; i < nums.size(); ) {
            if (nums[i] == k) break;  // Stop if the first element is already k
            
            // Choose the next valid h (which is nums[i])
            int currentValue = nums[i];
            operations++; // Increment operation count

            // Replace all elements greater than currentValue with currentValue
            while (i < nums.size() && nums[i] == currentValue) {
                if (nums[i] < k) return -1;  // If any number is smaller than k and not k, it's impossible
                nums[i] = k;  // Replace with k
                i++;
            }
        }
        
        // Check if all numbers are equal to k
        for (int num : nums) {
            if (num != k) return -1;
        }
        
        return operations;
    }
};
