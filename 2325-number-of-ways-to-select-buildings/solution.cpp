class Solution {
public:
long long dp[100001][4][3];
long long solve(string &s,int index, int selection, int prevbuilding){
    int n=s.size();
    //base condtion
    if(selection == 0){
        return 1;
    }
    if(index>=n){
        return 0;
    }
if(dp[index][selection][prevbuilding+1]!=-1)
   return dp[index][selection][prevbuilding+1];

//choices
if((s[index]-'0')!=prevbuilding){
    return dp[index][selection][prevbuilding+1]= solve(s,index+1,selection-1,s[index]-'0') + solve(s, index+1,selection,prevbuilding);
}
else{
    return dp[index][selection][prevbuilding+1] =  solve(s,index+1,selection,prevbuilding);
}
return 0;

    }

    long long numberOfWays(string s) {
        for(int i=0;i<100001;i++){
            for(int j=0;j<4;j++){
                for(int k=0; k<3; k++){
                    dp[i][j][k]=-1;
                }
            }
        }
return solve(s,0,3,-1);
    }
};
