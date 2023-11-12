class Solution {
public:
    int maximumStrongPairXor(vector<int>& nums) {
        int maxi=0;
        int l=nums.size();
        for(int i=0; i<l; i++)
        {
            for(int j=0; j<l; j++)
            { if(abs(nums[i]- nums[j]) <= min(nums[i],nums[j])){
            int x= (nums[i]^nums[j]);
             cout<<nums[i]<<" "<<nums[j]<<" "<<x<<" "<<endl;
                    maxi=max(x,maxi);}
            }
        }
        return maxi;
    }
};
