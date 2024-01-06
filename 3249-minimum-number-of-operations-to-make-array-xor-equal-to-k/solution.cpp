class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
         int n = nums.size();
        int xorResult = 0;

        // Find XOR of all elements in the array
        for (int num : nums) {
            xorResult ^= num;
        }

        // XOR the result with k
        xorResult ^= k;

        int flips = 0;

        // Count the number of set bits in the XOR result
        while (xorResult > 0) {
            flips += (xorResult & 1);
            xorResult >>= 1;
        }

        return flips;
    }
};
