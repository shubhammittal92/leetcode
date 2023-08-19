// class Solution {
// public:
    
    
//     bool issubsequence(string s1, string s2)
// {
//     int n = s1.length(), m = s2.length();
//     int i = 0, j = 0;
//     while (i < n && j < m) {
//         if (s1[i] == s2[j])
//             i++;
//         j++;
//     }
   
//     return i == n;
// }
//     bool canMakeSubsequence(string str1, string str2) {
//         string s1=str1;
//         string s2= str2;
//         int l= str1.size();
//         // sort(str1.begin() , str1.end());
//         // sort(str1.begin() , str1.end());
//          // cout<<'y'-'a';
//         for(int i=0; i<l; i++)
//         {
//             char ch=s1[i];
//              size_t found = s2.find(ch);
//             if (found != string::npos)
//             {
//                  cout<<"2";
//                 continue;
               
//             }
//             else
//             {
//                 int a=(str1[i]-'a');
//                 a=(a+1)%26;;
//                cout<<"1";
//                 str1[i]=(char)(a+97);
//                 // cout<<str1[i];
//             }
//         }
        
//         // for(int i=0; i<l; i++)
//         //     cout<<str1[i];
//         // return 0;
//         return issubsequence(str2, str1);
        
        
  class Solution {
public:
    bool canMakeSubsequence(string str1, string str2) {
        int x=0;
        
        for(int i=0;i<str2.size();i++)
        {
            int cc=0;
            for(int jj=x;jj<str1.size();jj++)
            {
                if(str1[jj]==str2[i]){
                    x=jj+1;
                    cc=1;
                    break;
                }
                else if(str1[jj]+1==str2[i])
                {
                    x=jj+1;
                    cc=1;
                
                    break;
                }
                else if(str2[i]=='a' and str1[jj]=='z')
                {
                    x=jj+1;
                    cc=1;
                
                    break;
                }
                
            }
            if(cc==0) return false;
        }
        return true;
    }
};


//     }
// };
