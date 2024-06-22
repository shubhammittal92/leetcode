class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int operations = 0;
        for (int num : nums) {
            int remainder = num % 3;
            if (remainder == 1) {
                operations += 1; // 1 operation to make num divisible by 3 (num - 1)
            } else if (remainder == 2) {
                operations += 1; // 1 operation to make num divisible by 3 (num + 1)
            }
         
        }
        return operations;
    }
};
