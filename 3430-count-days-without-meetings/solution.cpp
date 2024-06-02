class Solution {
public:
    int countDays(int days, vector<vector<int>>& m) {
        int n = m.size();
        sort(m.begin(), m.end());
        vector<pair<int,int>> me;
        me.push_back({m[0][0],m[0][1]});
        for(int i=1; i<n; i++)
        {
            int sz = me.size();
            auto a = me[sz-1];
            vector<int> b = m[i];
            
            if(a.second >= b[0])
            me[sz-1] = {a.first, max(a.second, b[1])};
            else
            me.push_back({b[0], b[1]});
        }
 int ans = me[0].first-1;
// int ans=0;
           for(int i=1; i<(int)me.size(); i++) {
             ans += me[i].first-me[i-1].second-1; 
        }
        ans += days - me[(int)me.size()-1].second; 

        return ans;
    }
};
