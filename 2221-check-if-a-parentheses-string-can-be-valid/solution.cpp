class Solution {
public:
    bool canBeValid(string s, string locked) {
        int n = s.length();
        if (n % 2 != 0) return false; // A valid parentheses string must have an even length.

        // Replace unlocked parentheses ('0' in locked) with '*'.
        for (int i = 0; i < n; i++) {
            if (locked[i] == '0') {
                s[i] = '*';
            }
        }

        int minOpen = 0, maxOpen = 0;

        // Forward pass: Calculate the range of valid open counts.
        for (int i = 0; i < n; i++) {
            if (s[i] == '(') {
                minOpen++;
                maxOpen++;
            } else if (s[i] == ')') {
                minOpen--;
                maxOpen--;
            } else { // s[i] == '*'
                minOpen--;
                maxOpen++;
            }
            if (minOpen < 0) minOpen = 0; // Ensure we do not track negative open counts.
            if (maxOpen < 0) return false; // Too many ')' encountered.
        }

        return minOpen == 0; // If we can balance all opens and closes, it's valid.
    }
};

