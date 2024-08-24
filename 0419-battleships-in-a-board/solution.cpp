class Solution {
public:
    int countBattleships(vector<vector<char>>& board) {
        int count = 0;
        int m = board.size();
        int n = board[0].size();
        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                // If the current cell is 'X'
                if (board[i][j] == 'X') {
                    // Check if it's the start of a battleship
                    if (i == 0 || board[i-1][j] == '.') { // no 'X' above
                        if (j == 0 || board[i][j-1] == '.') { // no 'X' to the left
                            count++;
                        }
                    }
                }
            }
        }
        
        return count;
    }
};

