class Solution {
public:
    int returnToBoundaryCount(vector<int>& nums) {
        int length=nums.size();
        int sum=0;
        int count=0;
        for(int i=0; i<length;i++)
        {
            sum=sum+nums[i];
            if(sum == 0)
            count++;
        }
        return count;
    }
};
