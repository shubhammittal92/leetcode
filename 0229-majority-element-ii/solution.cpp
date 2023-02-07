class Solution {
public:
    vector<int> majorityElement(vector<int>& arr) {
        int n=arr.size();
        vector<int>ans;
        unordered_map<int,int>mp;
        for(int i=0; i<n; i++)
        {
            mp.insert({arr[i],mp[arr[i]]++});
        }
        for(auto & it:mp){
            if(it.second>n/3){
                ans.push_back(it.first);
            }
        }
    return ans;
    }
};
    
