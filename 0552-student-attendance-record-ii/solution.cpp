class Solution {
public:
int m = 1e9+7;
int t[100001][2][3];
int solve(int n, int absent, int conse)
{
    if(absent >= 2 || conse >= 3)
    {
        return 0;
    }
    
    if(n == 0)
    return 1;
    

    if(t[n][absent][conse] != -1)
     return t[n][absent][conse];

     int a = solve(n-1, absent+1, 0) % m;
    int l = solve(n-1, absent, conse+1) % m;
    int p = solve(n-1, absent, 0) % m;

    return t[n][absent][conse] = ((a+l)%m +p)%m;
}
    int checkRecord(int n) {
        memset(t,-1,sizeof(t));
        return solve(n,0,0);
    }
};
