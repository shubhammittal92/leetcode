class Solution {
public:

bool solve(vector<int>&weights, int days, int capacity)
{
    int sum=0, day=1;
    for(int i=0; i<weights.size(); i++)
    {
        if(sum + weights[i] <= capacity)
        sum += weights[i];
        else

        {
            sum=0;
            sum += weights[i];
            day++;
        }
    }
    return day <= days;
}
    int shipWithinDays(vector<int>& weights, int days) {
        int low = -1, high =0, ans;

        for(int i=0; i<weights.size(); i++)
        {
            low = max(low, weights[i]);
            high += weights[i];
        }

        while(low <= high)
        {
            int mid = (high+low)/2;
            if(solve(weights,days,mid))
            {
                ans=mid;
                high=mid-1;
            }
            else
            low=mid+1;
        }
        return ans;
    }
};
