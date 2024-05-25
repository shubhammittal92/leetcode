class Solution {
public:
    bool isArraySpecial(vector<int>& nums) {
        int l = nums.size();
        for(int i=1; i<l; i++)
        {
             if((nums[i-1]%2 == 0 and nums[i]%2 !=0)  || (nums[i-1]%2!=0 and nums[i]%2 ==0))
             continue;
             else
             return false;
        }
        return true;
    }
};
