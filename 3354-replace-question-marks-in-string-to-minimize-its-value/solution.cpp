
class Solution {
public:
    string minimizeStringValue(string s) {
        int n = s.size();
        vector<int> freq(26, 0);
        string result;
        bool all = true; 
    string sss;
        // Count the frequency of characters
        for (char c : s) {
            if (c != '?') {
                freq[c - 'a']++;
            }
        }

        for (int i = 0; i < n; ++i) {
            all = true;

            if (s[i] != '?') {
                // If the character is not '?', append it to the result
                result.push_back(s[i]);
                all = false;
            } else {
                // If the character is '?', find the smallest unused lowercase letter
                for (int j = 0; j < 26; ++j) {
                    if (freq[j] == 0) {
                        // Append the character to the result and update its frequency
                        sss.push_back('a' + j);
                        freq[j]++;
                        all = false;
                        break;
                    }
                }

                if (all) {
                    // If all characters are present at least once, find the character with minimum frequency
                    char min_char = 'a';
                    int min_freq = freq[0];
                    for (int j = 1; j < 26; ++j) {
                        if (freq[j] < min_freq && freq[j] != 0) {
                            min_char = 'a' + j;
                            min_freq = freq[j];
                        }
                    }
                    // Append the character with minimum frequency to the result and update its frequency
                    sss.push_back(min_char);
                    freq[min_char - 'a']++;
                }
            }
        }
        sort(sss.begin() , sss.end());
        int j = 0;
        for(int i = 0;i<s.length();i++){
            if(s[i]=='?'){
                s[i]  = sss[j];
                j++;
            }
        }
        return s;
    }
};

