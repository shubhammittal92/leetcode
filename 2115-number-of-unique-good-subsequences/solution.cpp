class Solution {
public:
    int numberOfUniqueGoodSubsequences(string binary) {
        const int MOD = 1e9 + 7;

        int end0 = 0;
        int end1 = 0;
        int has0 = 0;

        for (char c : binary) {
            if (c == '0') {
                end0 = (end0 + end1) % MOD;
                has0 = 1;
            } 
            else {
                end1 = (end0 + end1 + 1) % MOD;
            }
        }

        return (end0 + end1 + has0) % MOD;
    }
};
