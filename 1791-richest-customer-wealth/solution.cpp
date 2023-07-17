class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int sum=0;
        int maxi=INT_MIN;
        int l=accounts.size();
        int m=accounts[0].size();
        for(int i=0; i<l; i++)
        {sum=0;
            for(int j=0; j<m; j++)
            {
                sum+=accounts[i][j];
            }
         cout<<sum;
         maxi=max(maxi,sum);
        }
        return maxi;
    }
};
