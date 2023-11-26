// class Solution {
// public:
// vector<int>dp;

// long long rec(int i, vector<int>&prices)
// {
//     if(i >= prices.size()) return 0;

//     long long mini = INT_MAX;
//     for(int j=i+1; j<=i+i+2; j++)
//     mini = min(mini, prices[i]+ rec(j,prices));

//     return dp[i]=mini;
// }


//     int minimumCoins(vector<int>& prices) {
//         dp.resize(prices.size(),-1);
//         return rec(0,prices);
//     }
// };
class Solution {
  int dp[1000];
  int n;
  int findMinCost(vector<int> &prices, int i) {
    if (i >= n) {
      return 0;
    }
    if (dp[i]) {
      return dp[i];
    }
    int minCost = INT_MAX;
    for (int j = i + 1; j <=i+i+2 ; j++) {
      minCost = min(minCost, prices[i] + findMinCost(prices, j));
    }
    return dp[i] = minCost;
  }

public:
  int minimumCoins(vector<int> &prices) {
    this->n = prices.size();
    return findMinCost(prices, 0);
  }
};
