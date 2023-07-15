class Solution {
public:
    int minimizedStringLength(string s) {
        set<char>ch;
        int l=s.size();
        for(int i=0; i<l; i++)
        {
          ch.insert(s[i]);
        }
        return ch.size();
    }
};
