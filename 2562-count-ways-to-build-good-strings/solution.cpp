class Solution {
public:
    int ans;
    int l,h;
    int z,o;
    const int m = 1e9+7;

    int solve(int i, vector<int>& t)
    {
        if(i > h)
        return 0;

        if(t[i] != -1)
        return t[i];

        bool add = false;
        if(i >= l  and i <= h)
        add = true;

           int take_zero = solve(i+z, t);
        int take_one  = solve(i+o, t);
        
        return t[i] = (add + take_zero + take_one)%m;
    }
    int countGoodStrings(int low, int high, int zero, int one) {
        ans =0;
        l=low;
        h=high;
        z=zero;
        o=one;
        vector<int> t(h+1,-1);
        return solve(0,t);
    }
};
