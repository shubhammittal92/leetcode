class Solution {
public:
    long long calculateScore(string s) {
        vector<vector<int>> vis(26);
        long long res =0;

        for(int i=0; i < s.size(); i++)
        {
            int a = s[i]  - 'a';

            if(vis[25-a].empty())
            vis[a].push_back(i);
            else
            {
                int j = vis[25-a].back();
                vis[25-a].pop_back();
                res += i - j;
            }
        }
        return res;
    }
};
