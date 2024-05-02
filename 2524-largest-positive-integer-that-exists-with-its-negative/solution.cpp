class Solution {
public:
    int findMaxK(vector<int>& nums) {
        unordered_set<int> seen;
        int result = -1;

        for(int num : nums)
        {
            if(seen.count(-num))
            result = max(result, abs(num));

            seen.insert(num);
        }
        return result;
    }
};
