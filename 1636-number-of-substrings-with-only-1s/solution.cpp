class Solution {
public:
    int numSub(string s) {
        int result =0;
        int count =0;
        int mod=1000000007;
        for(int i=0; i< s.size(); i++ )
        {
            count = (s[i]=='1' ? count+1 : 0);
              result = (result + count) % mod; 
        }
        return result;
    }
};
