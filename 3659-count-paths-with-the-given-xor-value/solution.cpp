#include <vector>
#include <cstring>

class Solution {
public:
    const int MOD = 1000000007;
    int m, n, target;
    int dp[300][300][16]; // Adjust the dimensions based on constraints (50x50x16 is a safe assumption).
    std::vector<std::vector<int>> g;

    int solve(int i, int j, int xorVal) {
        if (i == m - 1 && j == n - 1) {
            return xorVal == target ? 1 : 0;
        }
        if (dp[i][j][xorVal] != -1) {
            return dp[i][j][xorVal];
        }

        long ways = 0;
        if (i + 1 < m) {
            ways += solve(i + 1, j, xorVal ^ g[i + 1][j]);
        }
        if (j + 1 < n) {
            ways += solve(i, j + 1, xorVal ^ g[i][j + 1]);
        }
        ways %= MOD;

        dp[i][j][xorVal] = ways;
        return ways;
    }

    int countPathsWithXorValue(std::vector<std::vector<int>>& grid, int k) {
        g = grid;
        m = g.size();
        n = g[0].size();
        target = k;
        memset(dp, -1, sizeof(dp)); // Initialize dp array to -1.

        return solve(0, 0, g[0][0]);
    }
};

