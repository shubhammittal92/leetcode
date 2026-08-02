class Solution {
public:
    int sol(int s,int e,int turn ,vector<int> &piles,map<string,int> &mp){
        if(s>e) return 0;
        string a=to_string(s)+","+to_string(e)+","+to_string(turn);
        if(mp.find(a) != mp.end()) return mp[a];

        if(turn==0){
            return mp[a]= max(piles[s]+sol(s+1,e,1,piles,mp),piles[e]+sol(s,e-1,1,piles,mp));
        }
        else{
            return mp[a]= -max(piles[s]+sol(s+1,e,1,piles,mp),piles[e]+sol(s,e-1,1,piles,mp));
        }
    }
    
    bool stoneGame(vector<int>& piles) {
        
        map<string,int> mp;
        if(sol(0,piles.size()-1,0,piles,mp)>0) return true;
        return false;
        
    }
};
