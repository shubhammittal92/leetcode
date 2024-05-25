class Solution {
public:
    vector<int> occurrencesOfElement(vector<int>& nums, vector<int>& queries, int x) {
         vector<int> indices;
        vector<int> result;
        
        // Step 1: Store the indices of occurrences of x
        for (int i = 0; i < nums.size(); ++i) {
            if (nums[i] == x) {
                indices.push_back(i);
            }
        }
        
        // Step 2: Process each query
        for (int q : queries) {
            if (q > indices.size()) {
                result.push_back(-1);
            } else {
                result.push_back(indices[q - 1]);
            }
        }
        
        return result;
    }
};
