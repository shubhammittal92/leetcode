class Solution {
public:
int result = 0;
int kk=0;
    void dfs(vector<int> &nums, int idx, unordered_map<int,int> &mp)
    {
        if(idx == nums.size())
        {
            result++;
            return;
        }


        dfs(nums, idx+1, mp);


        if(!mp[nums[idx]-kk] and !mp[nums[idx]+kk])
        {
            mp[nums[idx]]++;
            dfs(nums,idx+1,mp);
            mp[nums[idx]]--;
        }
    }
    int beautifulSubsets(vector<int>& nums, int k) {
        kk=k;
        unordered_map<int,int>mp;
        dfs(nums, 0,mp);
        return result-1;
    }
};
