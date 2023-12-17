#include<vector>
#include<algorithm>
class Solution {
public:
    vector<vector<int>> divideArray(vector<int>& nums, int k) {
        int n=nums.size();
        if(n %3 != 0) return {};
        
        sort(nums.begin(),nums.end());
        
        vector<vector<int>> result;
        for(int i=0; i<n; i+=3)
        {
            if(i+2<n and nums[i+2]-nums[i]<=k)
                result.push_back({nums[i],nums[i+1],nums[i+2]});
            else
            {
                result.clear();
                break;
            }
        }
             // if(result.size() != n/3) return {};
        return result;
    }
};
