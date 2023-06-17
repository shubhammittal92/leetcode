class Solution {
public:
    vector<long long> findPrefixScore(vector<int>& nums) {
        vector<long long>b;
        vector<long long>ans;
        int n=nums.size();
    int    mn=INT_MIN;
        long long aa=0;
        for(int i=0; i<n; i++)
        {
               long long a=0;
               mn=max(mn,nums[i]);
               a=nums[i]+mn;
               b.push_back(a);
                  aa+=b[i];
                  ans.push_back(aa) ;
        }
        return ans;
    }
};
