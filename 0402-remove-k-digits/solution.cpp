class Solution {
public:
    string removeKdigits(string num, int k) {
        string result ="";
        int n= num.length();
        for(int i=0; i<n; i++)
        {
            while(result.length() > 0 and result.back() > num[i] and k > 0)
            {
                result.pop_back();
                k--;
            }

            if(result.length() > 0 || num[i] != '0')
            result.push_back(num[i]);
        }

        while(result.length() > 0 and k > 0)
        {
            result.pop_back();
            k--;
        }
        if(result == "")
        return "0";

        return result;
    }
};
