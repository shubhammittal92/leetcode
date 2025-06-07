class Solution {
public:
    int maxSumDistinctTriplet(vector<int>& x, vector<int>& y) {
        unordered_map<int, vector<int>> a;
        for (int i = 0; i < x.size(); ++i) {
            a[x[i]].push_back(y[i]);
        }

        if (a.size() < 3) return -1;

        vector<vector<int>> v;
        for (auto& p : a) {
            vector<int>& z = p.second;
            sort(z.begin(), z.end(), greater<int>());
            if (z.size() > 3) z.resize(3);
            v.push_back(z);
        }

        sort(v.begin(), v.end(), [](const vector<int>& x, const vector<int>& y) {
            return x[0] > y[0];
        });

        int ans = -1, n = v.size(), lim = min(n, 100);
        for (int i = 0; i < lim; ++i) {
            for (int j = i + 1; j < lim; ++j) {
                for (int k = j + 1; k < lim; ++k) {
                    int s = v[i][0] + v[j][0] + v[k][0];
                    ans = max(ans, s);
                }
            }
        }

        return ans;
    }
};
