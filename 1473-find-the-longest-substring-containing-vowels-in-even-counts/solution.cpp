class Solution {
public:
    int findTheLongestSubstring(string s) {
        unordered_map<string, int> mp;

        vector<int> vowelcount(5,0);

        string currentstate = "00000";

        mp[currentstate] = -1;

        int maxlength = 0;

        for(int i=0; i< s.length(); i++)
        {
            if(s[i] == 'a') vowelcount[0] ^= 1;
            else if(s[i] == 'e') vowelcount[1] ^=1;
            else if(s[i] == 'i') vowelcount[2] ^= 1;
            else if(s[i] == 'o') vowelcount[3] ^= 1;
            else if(s[i] == 'u') vowelcount[4] ^= 1;

            currentstate = "";
            for(int j=0; j<5; j++)
            {
                currentstate += to_string(vowelcount[j]);
            }

            if(mp.find(currentstate) != mp.end())
            {
                maxlength = max(maxlength , i - mp[currentstate]);
            }
            else
            mp[currentstate] = i;
        }
        return maxlength;
    }
};
