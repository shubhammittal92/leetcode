class Solution {
public:
bool ispossible(vector<int>& price, int k, int space)
{
    int need = price[0];
    int cnt =1;
    for(int i=1; i < price.size(); i++)
    {
        if(price[i]-need>=space)
        {
            cnt++;
            need=price[i];
            if(cnt == k)
            {
                return true;
            }
        }
    }
    return false;
}
    int maximumTastiness(vector<int>& price, int k) {
        int n = price.size();
        sort(price.begin(),price.end());
        int ans=0;
        int low=1;
        int high = price[n-1]-price[0];
        while(low<=high)
        {
            int mid = (low+high)/2;
            if(ispossible(price,k,mid))
            {
                ans=mid;
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return ans;
    }
};
