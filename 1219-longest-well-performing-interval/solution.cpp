class Solution {
public:
int res=0;
    int longestWPI(vector<int>& hours) {
        int l=hours.size();
        for(int i=0; i<l; i++)
        {
           hours[i]= (hours[i]>8)?1:-1;
        }
        unordered_map<int,int> mp;
        int sum=0; 
        int maxlen=0;
        for(int i=0; i<l; i++)
        {
            sum+=hours[i];
            if(sum >= 1) res=i+1;
            if(mp.find(sum) == mp.end())
            mp.insert({sum,i});
            if(mp.find(sum-1) != mp.end())
               res=max(res,i-mp[sum-1]);
        }
return res;
    }
};
