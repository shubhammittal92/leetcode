class Solution {
public:
static bool cmp(vector<int>& a,vector<int>& b)
    {
        return a[1]<b[1];
    }
int m=0,count=1;

    int findLongestChain(vector<vector<int>>& pairs) {
        sort(pairs.begin(), pairs.end(),cmp);
        int n=pairs.size(), count=1;
        for(int i=0; i<n; i++)
        {
            cout<<pairs[i][0]<<pairs[i][1]<<endl;
        }
        // return 0;
        int prev = pairs[0][1];
        for(int i=1; i<n; i++)
        {
            if(pairs[i][0]> prev)
            {
                count++;
                prev=pairs[i][1];

            }
        }
        return count;


        
    }
};
