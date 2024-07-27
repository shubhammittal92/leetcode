#include <vector>
#include <string>
#include <algorithm>
#include <climits>

class Solution {
public:
    void floydwarshal(std::vector<std::vector<long long>>& adjmatrix, std::vector<char>& original, std::vector<char>& changed, std::vector<int>& cost) {
        for (int i = 0; i < original.size(); i++) {
            int s = original[i] - 'a';
            int t = changed[i] - 'a';

            adjmatrix[s][t] = std::min(adjmatrix[s][t], (long long)cost[i]);
        }

        for (int k = 0; k < 26; ++k) {
            for (int i = 0; i < 26; ++i) {
                for (int j = 0; j < 26; ++j) {
                    if (adjmatrix[i][k] < LLONG_MAX && adjmatrix[k][j] < LLONG_MAX) {
                        adjmatrix[i][j] = std::min(adjmatrix[i][j], adjmatrix[i][k] + adjmatrix[k][j]);
                    }
                }
            }
        }
    }

    long long minimumCost(std::string source, std::string target, std::vector<char>& original, std::vector<char>& changed, std::vector<int>& cost) {
        std::vector<std::vector<long long>> adjmatrix(26, std::vector<long long>(26, LLONG_MAX));

        for (int i = 0; i < 26; ++i) {
            adjmatrix[i][i] = 0; // Self-loop cost is zero
        }

        floydwarshal(adjmatrix, original, changed, cost);

        long long ans = 0;

        for (int i = 0; i < source.length(); i++) {
            if (source[i] == target[i])
                continue;

            if (adjmatrix[source[i] - 'a'][target[i] - 'a'] == LLONG_MAX)
                return -1;

            ans += adjmatrix[source[i] - 'a'][target[i] - 'a'];
        }

        return ans;
    }
};

