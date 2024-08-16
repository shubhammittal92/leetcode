class Solution {
public:
    int maxDistance(vector<vector<int>>& arrays) {
        int global_min = arrays[0][0];  // Initialize with the first array's minimum
        int global_max = arrays[0].back();  // Initialize with the first array's maximum
        int max_dist = 0;
        
        for (int i = 1; i < arrays.size(); i++) {
            // Calculate the maximum distance for the current array
            max_dist = max(max_dist, max(abs(arrays[i].back() - global_min), abs(global_max - arrays[i][0])));
            
            // Update global minimum and maximum
            global_min = min(global_min, arrays[i][0]);
            global_max = max(global_max, arrays[i].back());
        }
        
        return max_dist;
    }
};

