class Solution {
public:
    string removestring(string s, string str, int points, int &ans)
    {
        stack<int>st;
        int n=s.length();
        for(int i=0; i<n; i++)
        {
            if((s[i] == str[1]) and(!st.empty())and(st.top() == str[0])){
                st.pop();
                ans+=points;
            }
            else{
                st.push(s[i]);
            }
        }
        string ss="";
        while(!st.empty())
        {
            ss+=st.top();
            st.pop();
        }
        reverse(ss.begin(), ss.end());
        return ss;
    }
    int maximumGain(string s, int x, int y) {
        int ans=0;
        if(x<y) {
            s = removestring(s,"ba",y,ans);
            s = removestring(s,"ab",x,ans);
        }
        else{
            s = removestring(s,"ab",x,ans);
            s = removestring(s,"ba",y,ans);
        }

        return ans;
    }
};
