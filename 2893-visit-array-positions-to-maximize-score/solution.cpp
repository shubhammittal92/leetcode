class Solution {
public:
    long long maxScore(vector<int>& nums, int x) {
        long ans=0;
        long evenEnd = 0;
        long oddEnd = 0;

        int n=nums.size();
        if(nums[0]%2==0)
        {
            evenEnd +=nums[0];
            oddEnd += nums[0]-x;

        }
        else{
            oddEnd+= nums[0];
            evenEnd+= nums[0]-x;
        }
        ans=max(evenEnd,oddEnd);

        for(int i=1; i<n; i++)
        {
            int curr = nums[i];
            if(nums[i]%2==0)
            evenEnd=max(evenEnd + nums[i], oddEnd-x+nums[i]);
            else
            oddEnd=max(oddEnd+nums[i], evenEnd-x+nums[i]);
            ans=max(evenEnd,oddEnd);
        }
        return ans;

    }
};
