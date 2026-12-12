class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> t(n+1);
        t[1] = 1;
        int i2;
        int i3;
        int i5;
        i2=i3=i5=1;

        for(int i=2; i<=n; i++)
        {
            int i2th =  t[i2]*2;
            int i3th = t[i3]*3;
            int i5th = t[i5]*5;

            t[i]  = min({i2th, i5th, i3th});

            if(t[i] == i2th)
            i2++;

            if(t[i] == i3th)
            i3++;

            if(t[i] == i5th)
            i5++;
        }

        return t[n];
    }
};
