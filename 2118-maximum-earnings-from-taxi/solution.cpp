class Solution {
public:
int find(vector<vector<int>>& rides, int start, int tofind)
{
    int low=start;
    int high= rides.size()-1;
    int ans=-1;
    while(low<=high)
    {
        int mid=(low+high)/2;
        if(rides[mid][0] >= tofind)
        {
            ans=mid;
            high=mid-1;
        }
        else
        low=mid+1;
    }
    return ans;
}
long long ans(vector<vector<int>>& rides,int i,vector<long long>& dp)
{
    if(i >= rides.size())
    return 0;

    if(i<0)
    return 0;
if(dp[i]!=-1) return dp[i];
    int idx= find(rides, i+1, rides[i][1]);

    long long take = rides[i][1]-rides[i][0]+rides[i][2] + ans(rides,idx,dp);
    long long notake = ans(rides,i+1,dp);

    return dp[i]= max(take, notake);
}
    long long maxTaxiEarnings(int n, vector<vector<int>>& rides) {
        int m=rides.size();
        sort(rides.begin(), rides.end());
        vector<long long> dp(m,-1);
        return ans(rides,0,dp);
    }
};
