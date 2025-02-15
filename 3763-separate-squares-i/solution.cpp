class Solution {
public:
    double separateSquares(vector<vector<int>>& squares) {
        double left = 0, right = 0;
        
        for (const auto& s : squares) {
            double y = s[1];
            double l = s[2];
            if (y < left) left = y;
            if (y + l > right) right = y + l;
            cout<<left<<" "<<right<<endl;
        }
        
        while (right - left > 1e-6) {
            double mid = (left + right) / 2;
            double areaAbove = 0, areaBelow = 0;
            
            for (const auto& s : squares) {
                double y = s[1];
                double l = s[2];
                double top = y + l;
                
                if (top <= mid) {
                    
                    areaBelow += l * l;
                } else if (y >= mid) {
                   
                    areaAbove += l * l;
                } else {
                    
                    double belowHeight = mid - y;
                    double aboveHeight = top - mid;
                    areaBelow += belowHeight * l;
                    areaAbove += aboveHeight * l;
                }
            }
            
            if (areaAbove > areaBelow) {
                left = mid;
            } else {
                right = mid;
            }
        }
        
        return left;
    }
};
