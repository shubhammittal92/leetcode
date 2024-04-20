class Solution {
    int maxPoints(int i, vector<int> &newArr, vector<int> &dp){
        if(i>=newArr.size()) return 0;

        if(dp[i]!=-1) return dp[i];
        //earn
        int earn=newArr[i]+maxPoints(i+2, newArr, dp);

        //dont earn
        int dontEarn=maxPoints(i+1, newArr, dp);

        return dp[i]=max(earn, dontEarn);
    }
public:
    int deleteAndEarn(vector<int>& nums) {
        int maxVal=0, n=nums.size();
        for(int i=0; i<n; i++){
            maxVal=max(maxVal, nums[i]);
        }
        vector<int> newArr(maxVal+1, 0);
        for(auto it:nums){
            newArr[it]+=it;
        }
        vector<int> dp(maxVal+1, -1);
        return maxPoints(0, newArr, dp);
    }
};
