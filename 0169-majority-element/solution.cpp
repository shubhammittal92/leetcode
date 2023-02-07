class Solution {
public:
    int majorityElement(vector<int>& arr) {
        int n=arr.size();
        int ans=0;
        map<int,int>mp;
        for(int i=0; i<n; i++)
        {
            mp.insert({arr[i],mp[arr[i]]++});
        }
        for(auto & it:mp){
            if(it.second>n/2){
                ans=it.first;
            }
        }
    return ans;
    }
};
