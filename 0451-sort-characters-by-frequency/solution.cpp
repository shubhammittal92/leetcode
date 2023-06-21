class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> map;
        for(auto c: s){
            map[c]++;
        }
        priority_queue<pair<int, char>> pq;
        for(auto [c,freq] : map)
        pq.push({freq,c});

        string ns;
while(!pq.empty())
{
    auto curr = pq.top();
    pq.pop();
    ns.append(curr.first,curr.second);
}
return ns;
        
    }
};
