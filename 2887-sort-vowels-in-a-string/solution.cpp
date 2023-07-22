class Solution {
public:
    string sortVowels(string s) {
        int l=s.size();
       vector<int>ans;
        for(int i=0; i<l; i++)
        {
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U')
            {
                 ans.push_back(int(s[i]));
                s[i]='@';
            }
            else
                continue;
        }
 sort(ans.begin(),ans.end());
        
        int j=0;
      for(int i=0; i<l; i++)
      {
           if(s[i]=='@')
           {
               s[i]=char(ans[j]);
               j++;
           }
      }
    
        
        return s;
    }
};
