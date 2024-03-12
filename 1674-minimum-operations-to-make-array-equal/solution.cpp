class Solution {
public:
    int minOperations(int n) {
        vector<int>ans(n);
        int result = 0;
        for(int i=0; i<n; i++)
        ans[i]=(2*i)+1;
int t=n/2;
cout<<ans[t];
for(int i=0; i<n; i++)
result += abs(ans[i]-ans[t]);
return result/2;
    }
};
