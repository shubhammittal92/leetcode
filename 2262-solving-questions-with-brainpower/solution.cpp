#define ll long long int
class Solution {
public:
    ll func(int idx, vector<vector<int>>& questions, vector<ll>& dp)
    {
        if(idx >= questions.size()) return 0;

        if(dp[idx] != -1) return dp[idx];

           ll take_it = questions[idx][0] + func(idx + questions[idx][1] + 1, questions,dp);
        ll leave_it = func(idx+1, questions , dp);

        return dp[idx] = max(take_it , leave_it);
    }
    long long mostPoints(vector<vector<int>>& questions) {
        vector<ll> dp(questions.size(),-1);
        return func(0, questions, dp);
    }
};
