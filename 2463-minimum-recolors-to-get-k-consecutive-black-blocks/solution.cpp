class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int i=0; 
        int j=0;
        int n=blocks.size();
        int ans=INT_MAX;
        unordered_map<char,int>mp;

        while(j<n)
        {
            mp[blocks[j]]++;
            if(j-i+1<k)
            j++;
            else if(j-i+1 == k)
            {
                int ch= mp['W'];
                ans=min(ans,ch);
                mp[blocks[i]]--;
                i++;
                j++;
            }
        }
        return ans;
    }
};
