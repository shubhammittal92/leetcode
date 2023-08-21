class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        // int l = s.size();
        // if(l%2!=0)
        // return false;
        // int pos=l/2;
        // int k=0;
        // for(int i=pos; i<l; i++)
        // {  cout<<i<<k;
        //     if(s[i]== s[k++])
        //     // {     cout<<s[i]<<" "<<s[k]<<" "<<pos;
        //         continue;
            
        //     else{
        //         return false;
        //     }
            
        // }
        // return true;

        int n = s.length();
        
        for (int l = 1; l<=n/2; l++) {
            
      
                
                int x = n/l;
                string str = s.substr(0, l);
            string a="";
                
                while(x > 0) {
                    // str1.append(str2);
                    a.append(str);
                    x--;
                }

                // cout<<a;
            
             if (a == s)
                return true;
         
        }
        
        return false;

    }
};
