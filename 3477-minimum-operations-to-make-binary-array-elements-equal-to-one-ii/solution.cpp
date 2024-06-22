class Solution {
public:
    int minOperations(vector<int>& nums) {
         int n = nums.size();
        int operations = 0;
        bool flipped = false;
        
        for (int i = 0; i < n; ++i) {
            // Determine the current value considering the flips
            int current = nums[i] ^ flipped;
            
            if (current == 0) {
                // Perform flip operation starting from index i
                flipped = !flipped;
                operations++;
            }
        }
        
        return operations;
    }
};
