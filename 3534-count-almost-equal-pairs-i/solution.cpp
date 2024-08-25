class Solution {
public:
    bool isAlmostEqual(int a, int b){
        vector<pair<int,int>>vp;
        while((a>0)||(b>0)){
            int ra=a%10;
            int rb=b%10;
            if(a!=0)a/=10;
            if(b!=0)b/=10;
            if(ra!=rb){
                if(vp.size()>=2)return false;
                vp.push_back({ra,rb});
            }
        }
        if((vp.size()==1)||(vp.size()>2))return false;
        if(vp.size()==0)return true;
        if((vp[0].first==vp[1].second)&&(vp[1].first==vp[0].second))return true;
        return false;
    }
    int countPairs(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(isAlmostEqual(nums[i],nums[j])){
                    ans++;
                }
            }
        }
        return ans;
    }
};
