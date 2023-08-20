class Solution {
public:
    bool isAcronym(vector<string>& words, string s) {
        int l=words.size();
        string st="";
        for(auto a: words)
        {
            st+=a[0];
        }
        if(st== s)
            return true;
        else
            return false;
        
    }
};
