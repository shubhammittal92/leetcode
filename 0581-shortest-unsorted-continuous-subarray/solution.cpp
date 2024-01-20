class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int i=0, j=nums.size()-1,vmin,vmax;
        while(i<j and nums[i]<= nums[i+1]) i++;
        while(i<j and nums[j] >= nums[j-1]) j--;

        if(i==j) return 0;
        vmin=nums[i], vmax=nums[j];
        for(int k=i; k<=j; k++)
        {
            vmin= min(nums[k],vmin);
            vmax=max(nums[k],vmax);
        }
        if(vmin < nums[i]) i=upper_bound(begin(nums),begin(nums) + i, vmin) - begin(nums);
        if(vmax > nums[j]) j= lower_bound(begin(nums)+j, end(nums),vmax) - begin(nums);
        return j-i;
    }
};
