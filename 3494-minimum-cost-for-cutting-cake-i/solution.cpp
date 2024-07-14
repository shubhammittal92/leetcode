#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int minimumCost(int m, int n, vector<int>& horizontalCut, vector<int>& verticalCut) {
        // Create a combined list of all cuts with their respective multipliers
        vector<pair<int, int>> cuts;
        for (int cost : verticalCut) {
            cuts.push_back({cost, 3}); // 5 indicates a vertical cut
        }
        for (int cost : horizontalCut) {
            cuts.push_back({cost, 10}); // 15 indicates a horizontal cut
        }
        
        sort(cuts.begin(), cuts.end(), greater<pair<int, int>>());
        
       
        int x = 1; 
        int y = 1; 
        
       
        int ans = 0;
        
        
        for (auto& cut : cuts) {
            int cost = cut.first;
            int type = cut.second;
            if (type == 10) { 
                ans += cost * x;
                y++;
            } else if (type == 3) { 
                ans += cost * y;
                x++;
            }
        }
        
        return ans;
    }
};

