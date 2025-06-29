class Solution {
public:
    vector<string> partitionString(string s) {
        unordered_map<string,int> mp;
        vector<string> ans;
        ans.push_back(string(1, s[0]));

        mp[string(1, s[0])]=1;

        int i=1;
        string temp="";
        while(i < s.size())
        {
            temp += s[i];

            if(mp[temp] == 0)
            {
                ans.push_back(temp);
                mp[temp]++;
                temp="";
            }
            // cout<<temp;
            i++;
        }
        return ans;
    }
};
