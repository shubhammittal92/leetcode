class Solution {
public:
    int maximumBags(vector<int>& capacity, vector<int>& rocks, int additionalRocks) {
        int l=capacity.size();
    
        int count=0;
        vector<int>ans(l);
        int a=0;
            for(int i=0; i<l;i++)
           ans[i]=capacity[i]-rocks[i];
           sort(ans.begin(),ans.end());
           for(int i=0; i<l;i++){
              if(additionalRocks<ans[i])
              break;
              additionalRocks=additionalRocks-ans[i];
              count++;
           }
          /* a=additionalRocks-ans;
            //  additionalRocks-=ans;
             cout<<additionalRocks<<" "<<count<<endl;
             if(a>=0){
             additionalRocks=a;
             count++;}
             else
             a=additionalRocks;
             i++;
             }*/
             return count;
    }
};
