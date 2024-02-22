class Solution {
public:
    int matrixScore(vector<vector<int>>& grid) {
        int row = grid.size();
        if(row == 0) return 0;
        int col = grid[0].size();


       for(int i=0; i<row; i++)
        {
            if(!grid[i][0])
            {
                for(int j=0; j<col; j++)
                grid[i][j] = 1 - grid[i][j];
            }
        } 

        for(int j=0; j<col; j++)
        {
            int cnt1=0;
            int cnt2=0;
            for(int i=0; i<row; i++)
            {
                if(grid[i][j] == 0) cnt1++;
                else cnt2++;
            }
            if(cnt1>cnt2){
            for(int i=0; i<grid.size(); i++)
            grid[i][j]=1-grid[i][j];
        }

        }
        int sum=0;
        for(int i=0; i<row; i++){
            int x=1;
            for(int j=col-1; j>=0; j--){
                    sum += grid[i][j]*x;
                x*=2;
            }
        }
        return sum;
    }
};
