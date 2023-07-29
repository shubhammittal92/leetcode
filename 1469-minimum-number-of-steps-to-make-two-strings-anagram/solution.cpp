class Solution {
public:
    int minSteps(string s, string t) {
        map<char,int> m;
        for(auto a:s) m[a]++;
        for(auto a:t) m[a]--;
        int ans=0;
        for(auto a: m) 
        ans+=abs(a.second);
        return ans/2;
    }
};
