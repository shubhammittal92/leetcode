class Solution {
public:
    int minAddToMakeValid(string S) {
        stack<char> st;

        for(char s :S)
        {
            if(s == '(')
            st.push(s);
            else{
                if(!st.empty() and st.top() == '(')
                st.pop();
                else
                st.push(s);
            }
        }

        return st.size();
    }
};
