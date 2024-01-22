class Solution {
public:
    unordered_set<string> st;
      int n;
int t[51];
      int solve(int idx, string &s)
      {
          if(idx >= n)
          return 0;
if(t[idx] != -1)
            return t[idx];

          string currstr = "";
          int mini = n;

          for(int i=idx; i<n; i++)
          {
              currstr.push_back(s[i]);
              int curr = (st.find(currstr) ==st.end()) ? currstr.length() : 0;
              int next = solve(i+1,s);
              int tot = curr+next;
              mini = min(mini,tot);
          }
          return t[idx] =  mini;
      }

    int minExtraChar(string s, vector<string>& dictionary) {
        n=s.length();
  memset(t, -1, sizeof(t));
        for(string &word : dictionary)
            st.insert(word);

            return solve(0,s);
        

    }
};
