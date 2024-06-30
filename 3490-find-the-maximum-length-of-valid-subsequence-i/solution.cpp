class Solution {
public:
    int maximumLength(vector<int>& nums) {
        int all0 =0, all1=0;
        int zero1 = 0, one0=0;

        int reqfor01 = 0, reqfor10 = 1;

        for(auto num: nums)
        {
            int ne = num%2;

            if(ne == 0) all0++;
            if(ne == 1) all1++;

            if(ne == reqfor01) {
                zero1++;
                reqfor01 ^=1;
            }

            if(ne == reqfor10)
            {
                one0++;
                reqfor10 ^=1;
            }
        }
        return max({all0, all1, zero1, one0});
    }
};
