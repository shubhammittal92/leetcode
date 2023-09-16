class Solution {
public:
    int numberOfPoints(vector<vector<int>>& nums) {
       vector<int> ans(101,0);
       int cnt=0;
       for(auto n: nums)
       {
         for(int i=n[0]; i<=n[1]; i++)
         ans[i]++;
       }

       for(auto x: ans)
       {
         if(x) 
         cnt++;
       }
       return cnt;

    }
};
