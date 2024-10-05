class Solution {
public:
    int n;
    int t[1001][1001];
    
    int lis(vector<vector<int>>& num, int prev_idx, int curr_idx)
    {
        if(curr_idx == n)
        return 0;
        

        if(prev_idx != -1 and t[prev_idx][curr_idx] != -1)
        return t[prev_idx][curr_idx];

        int taken =0;
        if(prev_idx == -1 || num[curr_idx][0] > num[prev_idx][1])
        taken =  1 + lis(num, curr_idx, curr_idx+1);

        int not_taken = lis(num, prev_idx, curr_idx+1);

        if(prev_idx != -1)
        t[prev_idx][curr_idx] = max(taken, not_taken);

        return max(taken , not_taken);
    }
    int findLongestChain(vector<vector<int>>& pairs) {
        memset(t,-1,sizeof(t));
        n=pairs.size();
        sort(begin(pairs), end(pairs));
        return lis(pairs,-1,0);
    }
};
