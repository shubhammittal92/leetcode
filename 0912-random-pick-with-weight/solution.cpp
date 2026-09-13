class Solution {
public:
    vector<long long> nums;

    Solution(vector<int>& w){
        int n = w.size();   nums.resize(n);
        nums[0] = w[0];
        for(int i=1; i<n; i++)
            nums[i] = nums[i-1] + w[i];
    }
    
    int pickIndex() {
        int x = random()%nums.back()+1;
        return lower_bound(nums.begin(), nums.end(), x) - nums.begin();
    }
};  

