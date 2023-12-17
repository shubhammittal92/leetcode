class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n=grid.size();
        int x=0;
        int y;
        vector<int>vc;
        unordered_map<int,int>mp;
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<n; j++)
            {
                mp[grid[i][j]]++;
            }
        }
         for(auto it: mp)
        {
            if(it.second==2){
                vc.push_back(it.first);
                break;}
        }
     
        for(int i=1; i<=n*n; i++)
        {
            if(mp.find(i)==mp.end()){
               vc.push_back(i);
                break;}
        }
        
          return vc;
    }
};
