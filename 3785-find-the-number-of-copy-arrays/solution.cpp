class Solution {
public:
    int countArrays(vector<int>& original, vector<vector<int>>& bounds) {
         int n = original.size();
        int lower = INT_MIN; 
        int upper = INT_MAX;  

        for (int i = 0; i < n; i++) {
            int ui = bounds[i][0];
            int vi = bounds[i][1];
            int deltaLower = ui - original[i]; 
            int deltaUpper = vi - original[i]; 
        
            lower = max(lower, deltaLower);
            upper = min(upper, deltaUpper);

            if (lower > upper) {
                return 0;
            }
        }

        return max(0, upper - lower + 1);
    }
};
