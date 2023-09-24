class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int l = s.size();
          sort(s.begin(), s.end(), greater<char>());
     // sort(s, s + l, greater<char>())
        // string ss="";
           string ss(l, '0');
        ss[l-1]='1';
        for(int i=1; i<l; i++)
        {
            ss[i-1]=s[i];
        }
        for(int i=0; i<l; i++)
            cout<<ss[i];
        
        
        return ss;
        
    }
};
