class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int row =0;
        auto lamda = [&](int sum, vector<int>vec)
        {
            sum += vec[row];
            if(row != vec.size()-row-1)
            sum += vec[vec.size()-row-1];
            row++;
            return sum;
        };

        int res=0;
        res= accumulate(begin(mat), end(mat),0,lamda);
        return res;
    }
};
