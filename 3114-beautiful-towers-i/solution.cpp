class Solution {
public:
    long long maximumSumOfHeights(vector<int>& mh) {
        int n = mh.size();
        long long ans=0;
        for(int i=0;i<n;i++){
            long long z=mh[i];
            int mn=mh[i];
            for(int j=i-1;j>=0;j--){
                mn=min(mn,mh[j]);
                z+=mn;
            }
            mn=mh[i];
            for(int j=i+1;j<n;j++){
                mn=min(mn,mh[j]);
                z+=mn;
            }
            ans=max(ans,z);
        }
        return ans;
    }
};
