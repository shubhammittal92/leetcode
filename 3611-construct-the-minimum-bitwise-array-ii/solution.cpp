#include <vector>
#include <iostream>
#include <limits>

class Solution {
public:
    std::vector<int> minBitwiseArray(std::vector<int>& nums) {
        std::vector<int> ans;  // To store the result array

        for (int num : nums) {
            std::vector<int> candidates;  // To store possible candidates for current num
            for (int i = 0; i < 32; ++i) {
                if (num & (1 << i)) {  // Check if the ith bit is set
                    int x = num & ~(1 << i);  // Turn off the ith bit
                    if ((x | (x + 1)) == num) {  // Check if it satisfies the condition
                        candidates.push_back(x);  // Add x to candidates
                    }
                }
            }
            if (candidates.empty()) {
                ans.push_back(-1);  // No valid candidate found
            } else {
                // Find the minimum candidate
                int minCandidate = std::numeric_limits<int>::max();
                for (int candidate : candidates) {
                    minCandidate = std::min(minCandidate, candidate);
                }
                ans.push_back(minCandidate);  // Add the minimum candidate to the result
            }
        }
        return ans;  // Return the result array
    }
};

