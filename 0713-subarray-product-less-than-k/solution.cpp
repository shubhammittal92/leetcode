class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int count =0;
        int product = 1;
        int j=0,i=0,n=nums.size();

        while(i<n)
        {
            product=product*nums[i];
            while(product >=k and j<=i)
            {
                product=product/nums[j];
                j++;
            }
            count = count+(i-j)+1;
            i++;
        }
        return count;
    }
};
