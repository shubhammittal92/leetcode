class Solution {
public:
    vector<vector<int>> sortMatrix(vector<vector<int>>& matrix) {
        map<int, vector<int>> mp;
        int rows = matrix.size(), cols = matrix[0].size();

        for(int i=0; i<rows; i++)
        {
            for(int j=0; j<cols; j++)
            {
                mp[i-j].push_back(matrix[i][j]);
            }
        }
        for(auto& entry : mp)
        {
            if(entry.first < 0)
            sort(entry.second.begin() , entry.second.end());
            else
            sort(entry.second.rbegin(), entry.second.rend());
        }
        for(int i=0; i<rows; i++)
        {
            for(int j=0; j<cols; j++)
            {
                matrix[i][j] = mp[i-j].front();
                mp[i-j].erase(mp[i-j].begin());
            }
        }
        return matrix;
    }
};
