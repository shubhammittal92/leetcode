#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    long long maximumTotalDamage(vector<int>& power) {
        // Step 1: Count the occurrences of each damage value
        unordered_map<int, long long> damageCount;
        for (int dmg : power) {
            damageCount[dmg] += dmg;
        }

        // Step 2: Extract unique damage values and sort them
        vector<int> uniqueDamages;
        for (auto& entry : damageCount) {
            uniqueDamages.push_back(entry.first);
        }
        sort(uniqueDamages.begin(), uniqueDamages.end());

        // Step 3: Use a DP array to store the maximum possible damage
        int n = uniqueDamages.size();
        vector<long long> dp(n + 1, 0); // dp[i] means the max damage we can get using the first i unique damages

        for (int i = 0; i < n; ++i) {
            int currentDamage = uniqueDamages[i];
            long long includeCurrent = damageCount[currentDamage];
            int j = i - 1;
            // Find the last non-conflicting damage value
            while (j >= 0 && uniqueDamages[j] >= currentDamage - 2) {
                --j;
            }
            if (j >= 0) {
                includeCurrent += dp[j + 1];
            }
            dp[i + 1] = max(dp[i], includeCurrent);
        }

        return dp[n];
    }
};

