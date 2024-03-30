class Solution {
public:
    int minimumLevels(vector<int>& possible) {
        int a=0;
        int b=0;
        int n=possible.size();
        for(auto it:possible){
            if(it==0){a++;}
            else{b++;}
        }
        
        int ans=INT_MAX;
        int p1,p2;
        p1=0;
        p2=0;
        for(int i=0;i<n-1;i++){
            int played=i+1;
            if(possible[i]==1){p1++;b--;}
            else{p1--;a--;}
            // p1> p2 
            p2=b-a;
            
            if(p1>p2){ans=played;break;}
            
        }
        
        if(ans==INT_MAX){ans=-1;}
        return ans;

    }
};
