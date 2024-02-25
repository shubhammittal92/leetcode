class Solution {
public:
    bool isPossibleToSplit(vector<int>& nums) {
        map<int,int>m ;
        int f=1;
        for(auto it:nums){
            m[it]++;
            if(m[it]>2){f=0;}
        }
        if(f){return true;}
        return false;
    }
};
