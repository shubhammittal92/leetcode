class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int l = nums.size();
        map<int,int>mp;
        for(int i=0; i<l; i++)
        {
        mp[nums[i]]++;
        }
        for(auto it:mp)
        {
            if(it.second==1)
            return it.first;
        }
        return 0;
    }
};
