class Solution {
public:
    int unequalTriplets(vector<int>& nums) {
        int p=0;
        int l=nums.size();
        for(int i=0; i<l;i++)
        {
            for(int j=i+1; j<l;j++)
            {
                for(int k=j+1;k<l;k++){
                   if(nums[i] != nums[j] and nums[i] != nums[k] and  nums[j] != nums[k])
                       p++;
                }
            }
        }
        return p;
        
    }
};
