class Solution {
public:
    string finalString(string s) {
        int l=s.size();
        string st="";
        for(int i=0; i<l; i++)
        {
            if(s[i]=='i')
                reverse(st.begin(),st.end());
                else
                    st=st+s[i];
        }
        return st;
        
    }
};
