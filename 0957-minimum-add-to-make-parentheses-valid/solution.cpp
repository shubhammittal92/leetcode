class Solution {
public:
    int minAddToMakeValid(string S) {
        stack<int> st;

        for(char s: S)
        {
            if( s == '(')
            st.push(s);
            else
            {
                if(!st.empty() and st.top() == '(')
                st.pop();
                else
                st.push(s);
            }
        }
        return st.size();
    }
};
