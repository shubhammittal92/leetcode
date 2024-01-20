class Solution {
public:
     static int countSetBits(int num) {
        int count = 0;
        while (num > 0) {
            count += (num & 1);
            num >>= 1;
        }
        return count;
    }
    bool canSortArray(vector<int>& nums) {
        int n = nums.size();
        bool sorted = false;

        while (!sorted) {
            sorted = true;  // Assume the array is sorted initially

            for (int i = 0; i < n - 1; ++i) {
                if (nums[i] > nums[i + 1] && countSetBits(nums[i]) == countSetBits(nums[i + 1])) {
                    swap(nums[i], nums[i + 1]);
                    sorted = false;  // If swapping occurs, set sorted to false
                    i = -1;  // Start from index 0 after swap
                }
            }
        }

   
        for (int i = 1; i < n; ++i) {
            if (nums[i - 1] > nums[i] ) {
                return false;
            }
        }

        return true;
        
    }
};
