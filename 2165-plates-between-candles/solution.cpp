class Solution {
public:



    vector<int> platesBetweenCandles(string s, vector<vector<int>>& queries) {
        vector<int> candles;
        for(int i=0;i<s.length();i++){
            if(s[i]=='|'){
                candles.push_back(i);
            }
        }
        // for(int i=0; i<candles.size();i++)
        // cout<<candles[i];
        int n=s.length();
        vector<int> pre_sum(n,0);
        vector<int> ans;
        int pre=0;
        int l=candles.size();
        for(int i=0;i<n;i++){
            if(s[i]=='*') pre++;
            pre_sum[i]=pre;
        }        
        for(auto it:queries){
            int left=lower_bound(candles.begin(), candles.end(),it[0])-candles.begin();
            int right=upper_bound(candles.begin(), candles.end(),it[1])-candles.begin()-1;
           
if(left<l and right>=0 and left<right)
{
    int id1=candles[left];
    int id2 = candles[right];
    int val = pre_sum[id2];

    if(id1-1>=0)
    val-=pre_sum[id1-1];
    ans.push_back(val);
}
else
ans.push_back(0);
    // cout<<candles[left_idx];
        }
        return ans;
    }
};
