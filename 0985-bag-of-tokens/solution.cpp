class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        int l= tokens.size();
        sort(tokens.begin(), tokens.end());
        int i=0;
        int j=l-1;
        int maxi=0;
        int count=0;
        while(i<=j  ){
        if(tokens[i]<=power)
        {
                 count++;
                //  cout<<count<<" ";
                 maxi=max(maxi,count);
                   power=power-tokens[i];
                 i++;
               
                 cout<<power<<" ";
        }
       else if(count >=1)
       {

           count--;
           power += tokens[j];
           j--;
       }
       else{
           return maxi;
       }
        }
        return maxi;
    }
};
