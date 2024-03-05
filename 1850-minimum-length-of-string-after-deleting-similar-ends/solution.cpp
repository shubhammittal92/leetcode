class Solution {
public:
    int minimumLength(string s) {
         int l = s.size();
        int i = 0;
        int j = l - 1;
        while (i < j) {
            while (i + 1 < l && s[i] == s[i + 1]) {
                i++;
            }
            while (j - 1 >= 0 && s[j] == s[j - 1]) {
                j--;
            }
            if (s[i] == s[j]) {
                i++;
                j--;
            }
            if (i > j) {
                return 0;
            }
            if (s[i] != s[j]) {
                break;
            }
        }
        return j - i + 1;
    }
};
