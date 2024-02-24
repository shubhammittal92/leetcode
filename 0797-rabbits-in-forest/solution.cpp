class Solution {
public:
    int numRabbits(vector<int>& answers) {
        unordered_map<int,int> freq;
        for(int ans : answers)
        {
            freq[ans]++;
        }
        int ans=0;
        for(auto itr : freq)
        {
            ans += (itr.first+1)* ceil(itr.second * 1.0 / (itr.first + 1));
        }
        return ans;
    }
};
