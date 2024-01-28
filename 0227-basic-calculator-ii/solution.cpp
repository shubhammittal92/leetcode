class Solution {
public:
    int calculate(string s) {
         int len = s.length();
     if (len == 0) return 0;
     stack<int> stack;
     int currnum = 0;
     char operation = '+';
     for(int i=0; i<len; i++)
     {
         char currchar = s[i];

         if(isdigit(currchar))
         currnum = (currnum*10) + (currchar -'0');

         if(!isdigit(currchar) and !iswspace(currchar) ||i == len-1)
         {
             if(operation == '-')
             stack.push(-currnum);
             else if(operation == '+')
             stack.push(currnum);
             else if(operation == '*')
             {int stackTop = stack.top();
                    stack.pop();
             stack.push(stackTop * currnum);
             }
             else if(operation == '/')
             { int stackTop = stack.top();
                    stack.pop();
             stack.push(stackTop / currnum);
             }
             operation = currchar;
             currnum = 0;
         }


     }

     int result = 0;
        while (stack.size() != 0) {
            result += stack.top();
            stack.pop();
        }
        return result;
    }
};
