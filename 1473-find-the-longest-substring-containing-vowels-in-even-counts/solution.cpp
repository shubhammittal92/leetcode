class Solution {
public:
    int findTheLongestSubstring(string s) {
        unordered_set<char>vowel= {'a','e','i','o','u'};
        unordered_map<int,int>m;
        m[0]=-1;
        int mask=0;
        int n=s.length();
        int max_len=0;
        for(int i=0; i<n; i++)
        {

        if(vowel.find(s[i]) != vowel.end())
            {
                mask ^= 1 << (s[i] - 'a');
                if(m.find(mask) == m.end())
                    m[mask] = i;
            }
            max_len = max(max_len,i - m[mask]);
            
        }
        return max_len;
        
    }
};
