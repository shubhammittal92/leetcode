
class Solution {
public:
    int minFlips(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

       
        auto minFlipsToPalindromic = [](const vector<int>& arr) {
            int n = arr.size();
            int flips = 0;
            for (int i = 0; i < n / 2; i++) {
                if (arr[i] != arr[n - i - 1]) {
                    flips++;
                }
            }
            return flips;
        };

        int rowFlips = 0, colFlips = 0;

       
        for (int i = 0; i < m; ++i) {
            rowFlips += minFlipsToPalindromic(grid[i]);
        }

        
        for (int j = 0; j < n; j++) {
            vector<int> column(m);
            for (int i = 0; i < m; i++) {
                column[i] = grid[i][j];
            }
            colFlips += minFlipsToPalindromic(column);
        }

       
        return min(rowFlips, colFlips);
    }
};

