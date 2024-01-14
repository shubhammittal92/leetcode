class Solution {
public:
    vector<int> beautifulIndices(string s, string a, string b, int k) {
        int l=s.size();
        int an = a.size();
        int bn = b.size();
        vector<int> a_i;
        vector<int> b_i;
        vector<int>ans;
        for(int i=0; i<=l-an; i++)
        {
            if(s.compare(i,an,a) == 0)
            a_i.push_back(i);
            cout<<i;
        }
        for(int i=0; i<=l-bn; i++)
        {
             if(s.compare(i,bn,b) == 0)
            b_i.push_back(i);
                // cout<<i;
        }

        for(int i : a_i)
        {
            auto it = lower_bound(b_i.begin(), b_i.end(),i-k);
            if(it != b_i.end() and abs(*it-i)<=k)
            ans.push_back(i);
            else{
                  auto it = lower_bound(b_i.begin(), b_i.end(),i+k);
                  if(it != b_i.end() and abs(*it-i)<=k)
                  ans.push_back(i);
            }
        }
        return ans;
    }
};
