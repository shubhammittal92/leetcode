class Solution {
public:
    int countSubmatrices(vector<vector<int>>& grid, int k) {
        int row = grid.size();
        int col = grid[0].size();
        int ans=0;
        for(int i=0; i<row; i++)
        {
            for(int j=0; j<col; j++)
            {
                if(i>=1) grid[i][j] += grid[i-1][j];
                if(j>=1) grid[i][j] += grid[i][j-1];
                if(i>=1 and j>=1) grid[i][j] -= grid[i-1][j-1];
                if(grid[i][j] <= k) ans++; 
            }
        }
        return ans;
    }
};
