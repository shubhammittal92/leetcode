class Solution {
public:
    string customSortString(string order, string s) {
        vector<int> index(26,-1);

        for(int i=0; i<order.length(); i++)
        index[order[i]-'a'] = i;


        auto lamda = [&index](char &ch1, char &ch2)
        {
            if(index[ch1-'a'] == index[ch2-'a'])
               return ch1 < ch2;
            return index[ch1-'a'] < index[ch2-'a'];
        };
        sort(begin(s), end(s) , lamda);
        return s;
    }
};
