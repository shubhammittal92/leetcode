class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        int n = nums.size();
        int count =0;
        int currsum =0;
        mp[currsum]=1;
        for(int i=0; i<n; i++)
        {
            currsum += (nums[i]%2);

            // if(mp.find(currsum-k)!= mp.end())
             if (mp.find(currsum - k) != mp.end()) 
            count += mp[currsum-k];

            mp[currsum]++;
        }
        return count;
    }
};
