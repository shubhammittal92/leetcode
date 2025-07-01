class Solution {
public:
    int longestSubstring(string s, int k) {
        if(s.size() < k) return 0;

        unordered_map<char, int> freq;
        for(char c : s)
        {
            freq[c]++;
        }

        bool valid = true;
        for(auto &pair: freq)
        {
            if(pair.second < k)
            {
                valid = false;
                break;
            }
        }
        if(valid)
        return s.size();


        int max_len =0;
        int start =0;
        for(int end =0; end < s.size(); end++)
        {
            char c = s[end];
            if(freq[c] < k){
            max_len = max(max_len, longestSubstring(s.substr(start, end-start),k));
            start = end+1;
            }
        }
max_len = max(max_len, longestSubstring(s.substr(start), k));
        
        return max_len;

    }
};
