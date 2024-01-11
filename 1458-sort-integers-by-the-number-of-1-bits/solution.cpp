class Solution {
public:

    int countss(int num)
    {
        int count =0;
        while(num)
        {
            count += num&1;
            num >>= 1;
        }
        return count;
    }
    vector<int> sortByBits(vector<int>& arr) {
        auto lamda = [&](int &a, int &b)
        {
            int counta = countss(a);
            int countb = countss(b);

            if(counta == countb)
             return a<b;

             return counta < countb;
        };
        sort(begin(arr), end(arr) , lamda);
        return arr;
        }
    
};
