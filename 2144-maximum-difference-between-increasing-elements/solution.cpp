class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int l= nums.size();
          int res =0;
        bool flag = true;
        for(int i=0; i<l-1; i++){
            for(int j=i+1; j<l; j++){
    
                res= max(res, nums[j]-nums[i]);

            }
        }
        if (res == 0)
        return -1;
        else
       return res;
    }
};
