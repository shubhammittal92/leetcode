class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int l=nums.size();
        vector<int>ans;
        for(int i=1; i<=k; i++)
        {
            ans.push_back(i);
        }
        int cnt=0;
        int i=l-1;
        while(!ans.empty())
        {  cnt++;
            
   if (std::find(ans.begin(), ans.end(), nums[i]) != ans.end()) {
       ans.erase(std::remove(ans.begin(), ans.end(), nums[i]), ans.end());
       i--;
    }
         else{
             i--;
             continue;
         }
         
        
        }
         return cnt;
    }
};
