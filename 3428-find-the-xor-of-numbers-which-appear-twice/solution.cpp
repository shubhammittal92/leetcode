class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        unordered_map<int, int> mp;
  
        for (int num : nums) {
            mp[num]++;
        }
        
        int xorResult = 0;

        for (const auto& entry : mp) {
            if (entry.second == 2) {
                xorResult ^= entry.first;
            }
        }
        
        return xorResult;
    }
};
