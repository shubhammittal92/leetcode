class Solution {
public:
    int matrixSum(vector<vector<int>>& nums) {
        for(int i=0; i<nums.size(); i++)
              sort(nums[i].begin(), nums[i].end(), greater<int>());
        
        int sum=0;
        int l=nums.size();
        for(int i=0; i<nums[0].size();i++)
        {int mini=INT_MIN;
            
            for(int j=0; j<l; j++)
            {
                int res=nums[j][i];
                mini=max(mini,res);
            }
         cout<<mini<<" ";
         sum+=mini;
        }
        return sum;
    }
};
