class Solution {
public:
      vector<string> res;
      void solve(string as, int open, int close)
      {
          if(open == 0 and close == 0)
          {
              res.push_back(as);
              return;
          }

          if(open !=0)
          {
              solve(as+'(', open-1,close);
          }

          if(close>open)
          {
              solve(as + ')',open,close-1);
          }
          return;
      }
    vector<string> generateParenthesis(int n) {
        int open = n, close = n;
        string as = "";
        solve(as,open, close);
        return res;
    }
};
