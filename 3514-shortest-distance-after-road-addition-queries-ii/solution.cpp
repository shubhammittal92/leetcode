class Solution {
public:
    vector<int> shortestDistanceAfterQueries(int n, vector<vector<int>>& queries) {
        vector<int> distance(n,0);
        vector<int> result;
        set<int> st;

        for(int i=0; i<n; i++)
        st.insert(i);

        for(const auto& query : queries)
        {
            int startcity = query[0];
            int endcity = query[1];

            auto lowerbound = st.lower_bound(startcity + 1);
            auto upperbound = st.lower_bound(endcity);

            st.erase(lowerbound, upperbound);

            result.push_back(st.size() - 1);
        }
        return result;
    }
};
