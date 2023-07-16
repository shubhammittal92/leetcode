class Solution {
public:
    int longestValidSubstring(string word, vector<string>& forbidden) {
        int l= forbidden.size();
        unordered_set<string>us;
        for(int i=0; i<l; i++)
        {
            us.insert(forbidden[i]);
        }
        
        int ans=0;
        int curright = word.size()-1;
        for(int left= word.size()-1; left>=0; left--)
        {
            for(int right = left; right<=min((left+9),curright); right++)
            {
                string curr = word.substr(left,right-left+1);
                if(us.find(curr)!=us.end())
                    curright=right-1;
            }
            ans=max(ans,curright-left+1);
        }
        return ans;
    }
};
