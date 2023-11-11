class Solution {
public:
    long long maxSpending(vector<vector<int>>& values) {
        int m = values.size(), n = values[0].size(), day = 1;
        long long res = 0;
        // priority_queue<int> pq;
          priority_queue<int, vector<int>,greater<int>> pq;
        for (int i = 0; i < m; ++i)
            for (int j = 0; j < n; ++j)
                pq.push(values[i][j]);
        while (!pq.empty()) {
            cout<<pq.top()<<endl;
            res += (long long)day * pq.top();
            pq.pop();
            ++day;
        }
        return res ;
    }
};
