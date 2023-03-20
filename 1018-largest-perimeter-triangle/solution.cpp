class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int sum=0;
        int l=nums.size();
        int maxi=INT_MIN;
        for(int i=2;i<l; i++)
        {
            if(nums[i]<nums[i-1]+nums[i-2])
            sum=nums[i]+nums[i-1]+nums[i-2];
            maxi=max(sum,maxi);
        }
        return maxi;

    }
};
