class Solution {
public:
    int minimumSum(vector<int>& nums) {
        int l=nums.size();
        int mini=INT_MAX;
        int sum=0;
        bool flag=false;
        for(int i=0; i<l-2; i++)
        {
            for(int j=i+1; j<l-1; j++)
            {
                for(int k=i+2; k<l; k++ )
                {  sum=0;
                    if(i<j and j<k and nums[i] < nums[j] and nums[k] < nums[j])
                    {sum+=nums[i]+nums[j]+nums[k];
                     cout<<sum<<" ";
                        mini=min(mini,sum);
                     cout<<mini<<" "<<i<<j<<k<<endl;
                     flag=true;
                     }
                  
                }
              
            }
        }
        if(mini==INT_MAX)
        return -1;
        else return mini;
    }
};
