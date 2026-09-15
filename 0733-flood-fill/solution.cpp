class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        vector<vector<int>> ans = image;
        int n = image.size();
        int m = image[0].size();


        queue<pair<int,int>>q;
        q.push({sr,sc});
        ans[sr][sc] = color;


        int dx[4] = {0,0,1,-1};
        int dy[4] = {1,-1,0,0};
        int initialColor = image[sr][sc];

         if(initialColor == color)
            return image;

        while(!q.empty())
        {
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            for(int i=0; i<4; i++)
            {
                int nx = x + dx[i];
                int ny = y + dy[i];

              if(nx>=0 && ny>=0 && nx<n && ny<m && ans[nx][ny]!=color && image[nx][ny]==initialColor)
                {
                    q.push({nx,ny});
                    ans[nx][ny] = color;
                }
            }
        }
        return ans;
    }
};
