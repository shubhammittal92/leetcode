class Solution {
public:

bool ispossible(vector<int>& q, int n, int barrier)
{
    int c=0;
    for(int i: q)
    {
        c+= i/barrier;
        if(i%barrier) c++;
    }
    return c<= n;

}
    int minimizedMaximum(int n, vector<int>& q) {
        int start=1, end=*max_element(q.begin(),q.end());

        int ans= INT_MAX;
        while(start<=end)
        {
            int mid = start+(end-start)/2;
            if(ispossible(q,n,mid))
            {
                ans=min(ans,mid);
                end=mid-1;
            }
            else start=mid+1;
        }
        return ans;
    }
};
