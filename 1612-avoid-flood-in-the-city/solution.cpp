class Solution {
public:
    vector<int> avoidFlood(vector<int>& rains) {
        int n = rains.size();
        set<int> days; // Tracking no rain days
        unordered_map<int, int> l;   // Tracking which lake which day full [lake, day];
        
        vector<int> ans(n,-1);
        
        for(int i = 0; i < n; i++) {
            // We encountered no rain day so we insert into set
            if(!rains[i]) {
                days.insert(i);
                continue;
            }
            
            ans[i] = -1;
            
            
            if(!l.count(rains[i])) l[rains[i]] = i; // No rains[i] lake encountered in past
            else {
                int last = l[rains[i]]; // last encountered day for rains[i] lake
                auto it = days.upper_bound(last); 
                if(it == days.end()) return {};   
                ans[*it] = rains[i]; 
                days.erase(it);   
                l[rains[i]] = i;  
            }
        }
        
        for(auto &it : days) ans[it] = 1;
        return ans;
    }
};
