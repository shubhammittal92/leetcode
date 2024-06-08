class Solution {
public:
    string clearDigits(string s) {
         while (true) {
        bool foundDigit = false;
        for (size_t i = 0; i < s.length(); ++i) {
            if (isdigit(s[i])) {
                foundDigit = true;
                // Remove the digit
                s.erase(i, 1);
                // Remove the closest non-digit character to its left
                if (i > 0) {
                    s.erase(i - 1, 1);
                }
                break;
            }
        }
        if (!foundDigit) {
            break;
        }
    }
    return s;
    }
};
