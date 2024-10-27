class Solution {
public:
    string reverseParentheses(string s) {
        stack<int> open;
         string result;
        for(char c :s)
        {
            if(c == '(')
            open.push(result.length());
            else if(c == ')')
            {
                int start = open.top();
                open.pop();
                reverse(result.begin() + start, result.end());
            }
            else{
                result += c;
            }
        }
        return result;
    }
};
