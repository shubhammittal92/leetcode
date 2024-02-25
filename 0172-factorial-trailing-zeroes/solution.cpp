class Solution {
public:
    int trailingZeroes(int n) {
        int ans = 0;
        long n_ = n;
        while(n_>=5){
            ans+= n_/5;
            n_=n_/5;
        }
        return ans;
    }
};
