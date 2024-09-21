class Solution {
public:
     bool check(int mid, vector<int>& nums, int &k)
     {
        int tot=0;
        for(int i=0; i<nums.size(); i++)
        {
            if(nums[i] <= mid)
    {
        i+=1;
        tot++;
    }
        }
        return(tot >=k);
     }
    int minCapability(vector<int>& nums, int k) {
        int l=1;
        int r = 1e9+5;
        int ans = 1e9+5;
        while(l<=r)
        {
            int mid = (l+r)/2;
            if(check(mid,nums,k))
            {
                ans=mid;
                r=mid-1;
            }
            else
            {
                l=mid+1;
            }
        }
        return ans;
    }
};
