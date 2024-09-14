class Solution {
public:
    bool findSafeWalk(vector<vector<int>>& grid, int health) {
         int m = grid.size();
        int n = grid[0].size();
        vector<pair<int, int>> directions = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
        
        queue<tuple<int, int, int>> q;
        vector<vector<int>> visited(m, vector<int>(n, INT_MIN));
        
        int initialHealth = health - grid[0][0];
        q.push({0, 0, initialHealth});
        visited[0][0] = initialHealth;
        
        while (!q.empty()) {
            auto [x, y, h] = q.front();
            q.pop();
            
            if (x == m - 1 && y == n - 1 && h > 0) {
                return true;
            }
            
            for (auto& dir : directions) {
                int nx = x + dir.first;
                int ny = y + dir.second;
                
                if (nx >= 0 && nx < m && ny >= 0 && ny < n) {
                    int new_health = h - grid[nx][ny];
                    
                    if (new_health > 0 && new_health > visited[nx][ny]) {
                        visited[nx][ny] = new_health;
                        q.push({nx, ny, new_health});
                    }
                }
            }
        }
        
        return false;
    }
};
