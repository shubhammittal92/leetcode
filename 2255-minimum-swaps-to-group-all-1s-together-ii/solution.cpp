class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int ones = 0;
        for (int i = 0; i < nums.size(); i++) {
            ones += (nums[i] == 1);
        }
        
        int len = nums.size();
        if (ones == 0) {
            return 0; // No swaps needed if there are no 1's in the array
        }

        // Duplicate the array to handle circularity
        for (int i = 0; i < len; i++) {
            nums.push_back(nums[i]);
        }

        int i = 0;
        int j = 0;
        int one = 0;
        int ans = len;

        // Sliding window approach
        while (j < 2 * len) {
            one += (nums[j] == 1);
            
            if (j - i + 1 == ones) {
                ans = min(ans, ones - one);
                one -= (nums[i] == 1);
                i++;
            }
            
            j++;
        }

        return ans;
    }
};
