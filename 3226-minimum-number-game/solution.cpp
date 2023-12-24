class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        int l=nums.size();
        if(l==1)
            return nums;
        sort(nums.begin(), nums.end());
        vector<int>arr;
        for(int i=1; i<l; i++)
        {
            arr.push_back(nums[i]);
            arr.push_back(nums[i-1]);
            i++;
        }
        return arr;
    }
};
