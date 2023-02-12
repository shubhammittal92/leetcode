class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int count = 0;
        int n = g.size();
        int n2 = s.size();
        sort(g.begin(), g.end());
        sort(s.begin(),s.end());
        int i=0,j=0;
    while(i<n && j<n2){
        if(g[i]<=s[j])
{count++;
    i++;
    j++;
}
else if(g[i]>s[j])
{
j++;
}
    }
    return count;
    }
};
