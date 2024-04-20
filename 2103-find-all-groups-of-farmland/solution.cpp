class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int n = land.size();
        int m = land[0].size();
        
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (land[i][j] == 1) {
                    int farmlandBottomRightRow = i;
                    int farmlandBottomRightCol = j;
                    
                    // Find the bottom-right coordinate of the farmland
                    while (farmlandBottomRightRow < n && land[farmlandBottomRightRow][j] == 1) {
                        farmlandBottomRightRow++;
                    }
                    farmlandBottomRightRow--;
                    while (farmlandBottomRightCol < m && land[i][farmlandBottomRightCol] == 1) {
                        farmlandBottomRightCol++;
                    }
                    farmlandBottomRightCol--;
                    
                    ans.push_back({i, j, farmlandBottomRightRow, farmlandBottomRightCol});
                    
                    // Mark farmland as visited
                    for (int x = i; x <= farmlandBottomRightRow; ++x) {
                        for (int y = j; y <= farmlandBottomRightCol; ++y) {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }
        
        return ans;
    }
};

