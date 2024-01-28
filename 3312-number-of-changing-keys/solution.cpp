class Solution {
public:
    int countKeyChanges(string s) {
         transform(s.begin(), s.end(), s.begin(), ::tolower);
        cout<<s;
        int l=s.size();
        int count =0;
        for(int i=1; i<l; i++)
        {
            if(s[i]!=s[i-1])
                count++;
        }
        return count;
    }
};
