class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        if(n ==0 || n==1) return n;
        unordered_set<int> h;
        for(auto it: nums)
        h.insert(it);
        int res=1;
        for(auto x: h)
        {
            if(h.find(x-1) == h.end())
            {
                int curr=1;
                while(h.find(x+curr)!=h.end())
                {
                    curr++;
                    res=max(res,curr);
                }
            }
        }
        return res;
    }
};
