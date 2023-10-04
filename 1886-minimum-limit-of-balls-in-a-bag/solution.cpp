class Solution {
public:
    int minimumSize(vector<int>& nums, int maxOperations) {
        int l=1;
        int r=*max_element(nums.begin(),nums.end());
        int ans=INT_MAX;
        while(l<=r)
        {
            int m= l+r;
            m/=2;
            int h=0;
            for(auto k: nums)
            {
                if(k>m)
                {
                    h+=k/m;
                    if(k%m==0) h--;

                }
            }
            if(h<=maxOperations)
            {
                ans=m;
                r=m-1;
            }
            else{
                l=m+1;
            }
        }
return ans;
    }
};
