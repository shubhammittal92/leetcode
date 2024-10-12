#include <vector>
#include <string>
#include <algorithm>
#include <climits>

class Solution {
public:
    int maxRemovals(const std::string& source, const std::string& pattern, const std::vector<int>& targetIndices) {
        int n = source.length();
        int m = pattern.length();
        std::vector<int> dp(m + 1, INT_MAX);
        dp[0] = 0;
        
        // Create a boolean array to mark the target indices
        std::vector<bool> isTarget(n, false);
        for (int idx : targetIndices) {
            isTarget[idx] = true;
        }

        // DP calculation
        for (int i = 0; i < n; ++i) {
            for (int j = m; j > 0; --j) {
                if (source[i] == pattern[j - 1] && dp[j - 1] != INT_MAX) {
                    dp[j] = std::min(dp[j], dp[j - 1] + (isTarget[i] ? 1 : 0));
                }
            }
        }

        return targetIndices.size() - (dp[m] == INT_MAX ? 0 : dp[m]);
    }
};

