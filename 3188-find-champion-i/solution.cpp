class Solution {
public:
    int findChampion(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int cnt;
        for(int i=0; i<m; i++)
        {cnt=0;
            for(int j=0; j<n; j++)
            {
                if(i!=j and grid[i][j]==1)
                    cnt++;
            }
         if(cnt == n-1)
             return i;
        }
        return 0;
    }
};
