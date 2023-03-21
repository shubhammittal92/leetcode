class Solution {
public:
    long long zeroFilledSubarray(vector<int>& nums) {
        long long l=nums.size();
        long long total =0;
        long long curr =0;
for(long long i=0; i<l; i++){
    if(nums[i] ==0)
    {
        curr++;
        total=total+curr;
    }
    else
    curr=0;
}
return total;
    }
};
