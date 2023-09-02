class Solution {
public:
unordered_set<string> st;
int t[51];
int n;
int solve(string &s, int idx) {
    if(idx >= n)
    return 0;
    
    if(t[idx]!=-1)
    return t[idx];
    string curstr = "";
    int minExtra = n;

    for(int i=idx; i< s.size(); i++)

    {
        curstr.push_back(s[i]);
         int currExtra = (st.find(curstr) == st.end()) ? curstr.length() : 0;
            int nextExtra = solve(s, i + 1);
            int totalExtra = currExtra+ nextExtra;
            
            minExtra = min(minExtra, totalExtra);
    }
    return t[idx] =  minExtra;
}
    int minExtraChar(string s, vector<string>& dictionary) {
        n= s.length();
        memset(t , -1, sizeof(t));
        for(string &words : dictionary) {
            st.insert(words);
        }

        return solve(s, 0);
    }
};
