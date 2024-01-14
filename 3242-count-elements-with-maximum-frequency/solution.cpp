class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
         unordered_map<int, int> frequencyMap;

    // Count frequencies of each element
    for (int num : nums) {
        frequencyMap[num]++;
    }

    int maxFrequency = 0;
    for (const auto& entry : frequencyMap) {
        maxFrequency = max(maxFrequency, entry.second);
    }

    int count = 0;
    for (const auto& entry : frequencyMap) {
        if (entry.second == maxFrequency) {
            count+=entry.second;
        }
    }

    return count;
    }
};
