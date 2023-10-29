class Solution {
public:
    long long minSum(vector<int>& nums1, vector<int>& nums2) {
        long long sum1 = 0LL, sum2=0LL;
        int count1 =0, count2=0; 
        for(int x : nums1)
        {
            sum1+=x;
            if(x==0)
                count1++;
        }
        for(int x : nums2)
        {
            sum2+=x;
            if(x==0)
                count2++;
        }
        if(count1==0 && sum2+count2>sum1)
            return -1;
        if(count2==0 && sum1+count1>sum2)
            return -1;
        
        return max(sum1+count1, sum2+count2);
    }
};
