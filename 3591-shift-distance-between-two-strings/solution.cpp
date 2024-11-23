class Solution {
public:
    long long shiftDistance(string s, string t, vector<int>& nextCost, vector<int>& previousCost) {
        long long totalCost = 0; 

        for (int i = 0; i < s.length(); i++) {
            int start = s[i] - 'a'; 
            int target = t[i] - 'a'; 
            
         
            int forwardDist = (target - start + 26) % 26;
            int backwardDist = (start - target + 26) % 26;
         
            long long forwardCost = 0;
            for (int j = 0; j < forwardDist; j++) {
                forwardCost += nextCost[(start + j) % 26];
            }
         
            long long backwardCost = 0;
            for (int j = 0; j < backwardDist; j++) {
                backwardCost += previousCost[(start - j + 26) % 26];
            }
           
            totalCost += min(forwardCost, backwardCost);
        }

        return totalCost;
    }
};
