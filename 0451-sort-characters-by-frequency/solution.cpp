class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> mp;
        for(auto c: s)
        {
            mp[c]++;
        }
        priority_queue<pair<int,char>> pq;
        for(auto [c, freq] : mp)
        pq.push({freq,c});

        string ns;
        while(!pq.empty())
        {
            auto curr = pq.top();
            pq.pop();
            ns.append(curr.first, curr.second);
        }
        return ns;
    }
};
