class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        int l=nums.size();
        int ans=0;
        for(int i=0; i<l; i++)
        {
            if(l%(i+1) == 0)
                ans+=(nums[i])*(nums[i]);
        }
        return ans;
        
    }
};
