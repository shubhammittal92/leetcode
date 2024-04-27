class Solution {
public:
    
    
    bool isValid(vector<vector<char>>& grid) {
        // Check if there's a 2 x 2 square of the same color in the modified grid
        for (int i = 0; i < 2; ++i) {
            for (int j = 0; j < 2; ++j) {
                if (grid[i][j] == grid[i][j + 1] && grid[i][j] == grid[i + 1][j] && grid[i][j] == grid[i + 1][j + 1]) {
                    return true;
                }
            }
        }
        return false;
    }
    bool canMakeSquare(vector<vector<char>>& grid) {
         for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < 3; ++j) {
                // Temporarily change the color of the current cell
                char originalColor = grid[i][j];
                grid[i][j] = (originalColor == 'B') ? 'W' : 'B';

                // Check if the modified grid contains a 2 x 2 square of the same color
                if (isValid(grid)) return true;

                // Revert the color change
                grid[i][j] = originalColor;
            }
        }
        return false;
    }
};
