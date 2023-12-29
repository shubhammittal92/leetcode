class Solution {
public:
int t[301][11];
int solve(vector<int>& jobDifficulty, int n, int idx, int d)
{
    if(d == 1)
    {
        int maxd = jobDifficulty[idx];
               for(int i=idx; i<n; i++)
               {
                   maxd = max(maxd,jobDifficulty[i]);
               }
               return maxd;

    }

if(t[idx][d] != -1)
   return t[idx][d];
     int maxd = jobDifficulty[idx];
     int finalr = INT_MAX;


         for(int i= idx; i<=n-d; i++)
         {
             maxd = max(maxd, jobDifficulty[i]);
             int result = maxd + solve(jobDifficulty, n, i+1, d-1);

             finalr = min(finalr, result);
         }
         return t[idx][d] =  finalr;
}
    int minDifficulty(vector<int>& jobDifficulty, int d) {
        int n = jobDifficulty.size();
        if(n < d)
        return -1;
       memset(t,-1,sizeof(t));
        return solve(jobDifficulty,n, 0,d);
    }
};
