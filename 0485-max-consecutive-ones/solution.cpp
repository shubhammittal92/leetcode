class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums){
        int l= nums.size();
        int res =0;
        int curr;
        for(int i=0; i<l; i++)
        {
            int curr=0;
for(int j=i; j<l; j++){
    if(nums[j] == 1)
    curr++;
    else
    break;
}
res = max(res,curr);
        }
        return res;
    }
};
