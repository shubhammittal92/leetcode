class Solution {
public:
    bool isSubsequence(string s, string t) {
        int m  =s.size();
        int n = t.size();
        int i=0; int j=0;
        while(i<m and j<n)
        {
            if(s[i]==t[j])
            {
                i++;
                // j++;
                cout<<"1";
            }
         j++;
            // cout<<i<<" "<<j<<endl;
        }
        if(i==m)
        return true;
        else 
        return false;
    }
};
