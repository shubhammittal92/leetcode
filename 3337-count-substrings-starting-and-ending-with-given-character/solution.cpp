class Solution {
public:
    long long countSubstrings(string s, char c) {
    long long count_c = 0;
    long long total_substrings = 0;
    for (char ch : s) {
        if (ch == c) {
            count_c++;
            total_substrings += count_c;
        }
    }
    return total_substrings;
    }
};
