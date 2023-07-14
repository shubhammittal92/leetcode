class Solution {
public:
    bool winnerOfGame(string s) {
        int cnt1=0;
        int cnt2=0;
        int l = s.size();
        if(l<=2)
        return false;
        for(int i=1; i<l-1; i++)
        {
          if(s[i-1] == s[i] and s[i] == s[i+1])
          {
              if(s[i]=='A')
              cnt1++;
              else
              cnt2++;
          }
       
        }

     return(cnt1>cnt2);
    }
};
