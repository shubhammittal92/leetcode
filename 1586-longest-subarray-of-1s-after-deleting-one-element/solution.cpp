class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n= nums.size();
        int i=0;
        int j=0;
        int mx=0;
        int cnt=0;
        while(j<n)
        {
            if(nums[j] == 0) cnt++;
            if(cnt<=1){
            mx=max(mx,j-i+1);
            j++;}
            else if(cnt > 1)
            {
                while(cnt > 1)
                {
                    if(nums[i] == 0) cnt--;
                    i++;
                }
                j++;
            }

        }
        return mx-1;
    }
};
