class Solution {
public:

    int solve(vector<int>& stones, int l, int r, int sum, vector<vector<int>>& t)
    {
        if(l > r)
        return 0;

        if(t[l][r] != -1)
         return t[l][r];

         int leftpick = solve(stones,l+1,r,sum-stones[l], t);
         int rightpick = solve(stones,l, r-1,sum-stones[r],t);

         return t[l][r] = max(sum-stones[l]-leftpick,sum-stones[r]-rightpick);
    }




    int stoneGameVII(vector<int>& stones) {
        int n=stones.size();
        int sum=0;
        for(int s: stones)
        sum += s;
        vector<vector<int>> t(n+1, vector<int>(n+1, -1));
        return solve(stones, 0, n-1, sum, t);
    }
};
