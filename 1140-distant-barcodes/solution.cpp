class Solution {
public:
 static bool cmp(pair<int, int>& p1, pair<int, int>& p2) {
        return p2.second < p1.second;
    }   
    vector<int> rearrangeBarcodes(vector<int>& nums) {
        unordered_map<int,int>mp;
        int maxrepeat = 0;
        int maxtimes = 0;
        for(auto it : nums)
        {
            mp[it]++;
            // if(maxtimes < mp[it])
            // {
            //     maxtimes = mp[it];
            //     maxrepeat = it;
            // }
        }
          vector<pair<int, int>> freqPairs(mp.begin(), mp.end());
        sort(freqPairs.begin(), freqPairs.end(), cmp);
         int n = nums.size();
        vector<int> res(n);
        int i = 0;

        for (auto& pair : freqPairs) {
            int num = pair.first;
            int times = pair.second;

            while (times--) {
                cout << "i = " << i << endl;
                res[i] = num;
                i = i + 2 < n ? i + 2 : 1;
            }
        }
        return res;
    }
};
