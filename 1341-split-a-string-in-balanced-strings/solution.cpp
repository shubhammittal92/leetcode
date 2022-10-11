class Solution {
public:
    int balancedStringSplit(string s) {
        int count1=0;
        int count2=0;
        int max=0;
        int l=s.length();
        for(int i=0; i<l; i++){
            
               if(s[i] == 'R' )
               count1++;
               if(s[i] == 'L' )
               count2++;
                 if(count1 == count2){
                      max++;
                      count1=0;
                      count2=0;}
        }
        return max;
    }
};
