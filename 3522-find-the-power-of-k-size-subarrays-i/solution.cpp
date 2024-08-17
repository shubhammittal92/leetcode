#include <vector>
#include <deque>

class Solution {
public:
    std::vector<int> resultsArray(std::vector<int>& nums, int k) {
        std::deque<int> deq;
        std::vector<int> result;
        int n = nums.size();

        for (int i = 0; i < n; ++i) {
            // Remove indices of elements not in the current window
            if (!deq.empty() && deq.front() <= i - k) {
                deq.pop_front();
            }

            // Remove indices of elements that are less than the current element
            while (!deq.empty() && nums[deq.back()] <= nums[i]) {
                deq.pop_back();
            }

            // Add the current element index
            deq.push_back(i);

            // Check consecutiveness and calculate power for window starting at i - k + 1
            if (i >= k - 1) {
                bool isConsecutive = true;
                for (int j = i - k + 1; j < i; ++j) {
                    if (nums[j] + 1 != nums[j + 1]) {
                        isConsecutive = false;
                        break;
                    }
                }
                if (isConsecutive) {
                    result.push_back(nums[deq.front()]);
                } else {
                    result.push_back(-1);
                }
            }
        }

        return result;
    }
};

