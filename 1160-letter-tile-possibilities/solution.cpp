class Solution {
public:
    int total;
    void solve(vector<int>& count)
    {
        total++;

        for(int pos =0; pos < 26; pos++)
        {
            if(count[pos] == 0)
            continue;
            count[pos]--;
            solve(count);
            count[pos]++;
        }
    }
    int numTilePossibilities(string tiles) {
        total =0;
        vector<int> count(26,0);
        for(char c: tiles)
        {
            count[c-'A']++;

        }
        solve(count);
        return total-1;
    }
};
