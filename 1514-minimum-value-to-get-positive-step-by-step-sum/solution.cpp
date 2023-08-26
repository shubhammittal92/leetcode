class Solution {
public:
    int minStartValue(vector<int>& nums) {
        int minsum = 0;
        int currsum=0;
        for(int c: nums)
    {
        currsum+=c;
        if(currsum < minsum)
        minsum=currsum;
    }

    return -minsum +1;
    }
};
