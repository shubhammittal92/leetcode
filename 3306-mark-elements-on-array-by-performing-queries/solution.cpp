
class Solution { 
public: 
    vector<long long> unmarkedSumArray(vector<int>& nums, vector<vector<int>>& queries) { 
        int n = nums.size(); 
        int m = queries.size(); 
 
        vector<bool> marked(n, false); 
 
        multiset<pair<int, int>> unmarked; 
 
        for (int i = 0; i < n; ++i) { 
            unmarked.insert({nums[i], i}); 
        } 
 
        long long unmarkedSum = accumulate(nums.begin(), nums.end(), 0LL); 
 
        vector<long long> answer; 
        for (int i = 0; i < m; ++i) { 
            int index = queries[i][0]; 
            int k = queries[i][1]; 
 
            if (!marked[index]) { 
                marked[index] = true; 
                unmarked.erase(unmarked.find({nums[index], index})); 
                unmarkedSum -= nums[index]; 
            } 
 
            auto it = unmarked.begin(); 
            while (k > 0 && it != unmarked.end()) { 
                if (!marked[it->second]) { 
                    marked[it->second] = true; 
                    unmarkedSum -= it->first; 
                    ++it; 
                    --k; 
                } else { 
                    it = unmarked.erase(it); 
                } 
            } 
 
            answer.push_back(unmarkedSum); 
        } 
 
        return answer; 
    } 
};
