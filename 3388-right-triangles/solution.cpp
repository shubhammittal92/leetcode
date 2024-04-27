class Solution {
public:
    long long numberOfRightTriangles(vector<vector<int>>& grid) {
        long long count = 0;
        int n = grid.size();
        int m = grid[0].size();

        unordered_map<long long , long long> row;
        unordered_map<long long , long long> col;

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (grid[i][j] == 1) {
                    row[i]++;
                    col[j]++;
                }
            }
        }

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (grid[i][j] == 1) {
                   
                    count += (row[i] - 1) * (col[j] - 1);
                }
            }
        }
        
        return count;
    }
};
