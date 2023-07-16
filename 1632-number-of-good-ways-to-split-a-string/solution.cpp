class Solution {
public:
    int numSplits(string s) {
        int n=s.size();
        int distinct[n];
        set<char>st;
        for(int i=n-1; i>=0; i--)
        {
            st.insert(s[i]);
            distinct[i]=st.size();
        }

        set<char>pre;
        int distinctb[n];
        for(int i=0; i<n; i++)
        {
            pre.insert(s[i]);
            distinctb[i]=pre.size();
        }
        int count=0;
        for(int i=0; i<n-1; i++)
        {
            if(distinctb[i] == distinct[i+1]){
                count+=1;
            }
        }

        return count;
    }
};
