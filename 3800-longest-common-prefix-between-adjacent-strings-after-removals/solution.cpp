class Solution {
public:
        int solve(string a, string b)
        {
            int len = min(a.size(), b.size());
            int cnt =0;
            while(cnt < len and a[cnt] == b[cnt])
            {
                cnt++;
            }
            return cnt;
        }
    vector<int> longestCommonPrefix(vector<string>& words) {
            int n = words.size();
            vector<int> ans(n,0);
            if(n <= 1) return ans;

            vector<int> lcp(n,0);
             vector<int> rcp(n,0);
            for(int i=1; i < n; i++)
            {


            int curr =  solve(words[i], words[i-1]);
            lcp[i] =max(lcp[i-1] , curr);

            }

             for(int i=n-2; i>=0; i--)
            {


            int curr =  solve(words[i], words[i+1]);
            rcp[i] =max(rcp[i+1] , curr);
            
            }
//  vector<int> ans(n,0);
for(int j=0; j<n; j++)
{
    int leftmax =0;
    int rightmax =0;

    if(j-1 >=0)
    leftmax = lcp[j-1];

    if(j+1 < n)
    rightmax = rcp[j+1];

    int adjmax =0;
    if(j-1 >= 0 and j+1 < n)
    adjmax = solve(words[j-1], words[j+1]);

    ans[j] = max(leftmax, max(rightmax, adjmax));


}

return ans;


    }
};
