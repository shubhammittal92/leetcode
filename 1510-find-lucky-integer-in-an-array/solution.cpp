class Solution {
public:
    int findLucky(vector<int>& arr) {
        int ans=-1;
        int l=arr.size();
        map<int,int>mp;
        for(int i=0; i<l; i++)
        {
            mp[arr[i]]++;
        }
        for(auto it: mp)
        {
            if(it.first == it.second)
                ans=it.first;
        }
        return ans;
    }
};
