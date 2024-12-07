class Solution {
public:
    int findMinimumTime(vector<int>& strength, int k) {
          int i = strength.size();
        long long memo[1 << 8][100];
        for (int x = 0; x < (1 << i); ++x) {
            for (int y = 0; y < 100; ++y) {
                memo[x][y] = -1;
            }
        }

        function<long long(int, int)> dp = [&](int mask, int X) {
            if (mask == (1 << i) - 1) return 0LL;

            if (memo[mask][X] != -1) return memo[mask][X];

            long long res = LONG_LONG_MAX;

            for (int unused = 0; unused < 1; ++unused) {
                for (int j = 0; j < i; ++j) {
                    if (!(mask & (1 << j))) {
                        long long t = (long long)ceil((double)strength[j] / X);
                        int nextX = X + k;
                        long long totalTime = t + dp(mask | (1 << j), nextX);
                        res = min(res, totalTime);
                    }
                }
            }

            return memo[mask][X] = res;
        };

        long long answer = dp(0, 1);
        return (answer <= 1e12) ? (int)answer : -1;
    }
};
