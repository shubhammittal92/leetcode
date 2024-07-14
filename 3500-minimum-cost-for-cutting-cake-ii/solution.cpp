#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    long long minimumCost(int m, int n, vector<int>& horizontalCut, vector<int>& verticalCut) {
        // Create a combined list of all cuts with their respective multipliers
        vector<pair<int, int>> cuts;
        for (int cost : verticalCut) {
            cuts.push_back({cost, 5}); // 5 indicates a vertical cut
        }
        for (int cost : horizontalCut) {
            cuts.push_back({cost, 15}); // 15 indicates a horizontal cut
        }
        
        // Sort the cuts by cost in descending order
        sort(cuts.begin(), cuts.end(), greater<pair<int, int>>());
        
        // Initialize the number of pieces
        long long x = 1; // Initially, there is 1 horizontal piece
        long long y = 1; // Initially, there is 1 vertical piece
        
        // Initialize the total cost
        long long ans = 0;
        
        // Process each cut
        for (auto& cut : cuts) {
            int cost = cut.first;
            int type = cut.second;
            if (type == 15) { // Horizontal cut
                ans += static_cast<long long>(cost) * x;
                y++;
            } else if (type == 5) { // Vertical cut
                ans += static_cast<long long>(cost) * y;
                x++;
            }
        }
        
        return ans;
    }
};

