class Solution {
public:
    int maximumLength(string s) {
        int n = s.length();
        
        int maxLength = -1;

        unordered_map<string, int> mp;

        for (int len = 1; len <= n; ++len) {
            for (int i = 0; i <= n - len; ++i) {
                string current = s.substr(i, len);
                set<char> st(current.begin(),current.end());
                if(st.size() == 1)
                  mp[current]++;
            }
        }
      
        for (auto& entry : mp) {
            if (entry.second >= 3) {
                maxLength = max(maxLength,int(entry.first.length()));
               
            }
        }
        return maxLength != -1 ? maxLength : -1;
    }
};
