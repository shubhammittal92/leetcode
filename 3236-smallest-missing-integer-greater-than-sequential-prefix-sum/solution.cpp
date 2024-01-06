

class Solution {
public:
   
    int isPresent(int target, vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (target == nums[i]) {
                return 0;
                break;
            }
        }
        return 1;
    }
    
    int missingInteger(vector<int>& nums) {
        int currentSum = nums[0];
        
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] == 1 + nums[i - 1]) {
                currentSum += nums[i];
            } else {
                break;
            }
        }
        
        if (isPresent(currentSum, nums)) {
            return currentSum;
        } else {
            while (!isPresent(currentSum, nums)) {
                currentSum += 1;
                isPresent(currentSum, nums);
            }
        }
        
        return currentSum;
    }
};
