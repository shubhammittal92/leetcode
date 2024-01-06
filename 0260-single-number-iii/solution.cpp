class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
         int l = nums.size();
        map<int,int>mp;
        vector<int>ans;
        for(int i=0; i<l; i++)
        {
        mp[nums[i]]++;
        }
        for(auto it:mp)
        {
            if(it.second==1)
            ans.push_back(it.first);
        }
        return ans;
    }
};
