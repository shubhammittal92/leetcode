class Solution {
public:
    int characterReplacement(string s, int k) {
        int i=0, j=0, maxfreq =0, maxlen = 0;
        unordered_map<char,int> mp;
        while(j < s.size())
        {
            mp[s[j]]++;
            maxfreq = max(maxfreq, mp[s[j]]);
            if((j-i+1) - maxfreq <= k)
            {
                maxlen = max(maxlen, j-i+1);
                j++;
            }
            else if((j-i+1) - maxfreq > k)
            {
                while((j-i+1) - maxfreq > k)
                {
                    mp[s[i]]--;
                    i++;
                }
                j++;
            }
        }
        return maxlen;
    }
};
