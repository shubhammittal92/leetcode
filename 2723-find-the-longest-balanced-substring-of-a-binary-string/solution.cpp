class Solution {
public:
    int findTheLongestBalancedSubstring(string s) {
        int maxi=0;
        int count1 =0;
        int count2=0;
        int l=s.size();
        int i=0;
        while(i<l){
            count1=0;count2=0;
       while(i<l && s[i]=='0')
       {
           count1++;
           i++;
       }
       while( i<l && s[i] == '1')
       {
           count2++;
           i++;
       }
       
           int len = 2 * min(count1, count2);
             cout<<len;
            maxi = max(maxi, len);
       }
return maxi;
}
    
};

// class Solution {
// public:
//     int findTheLongestBalancedSubstring(string s) {
//         int maxi = 0;
//         for (int i = 0; i < s.size();) {
//             int zeros = 0;
//             int ones = 0;
//             while (i < s.size() and s[i] == '0') {
//                 zeros++;
//                 i++;
//             }
//             while (i < s.size() and s[i] == '1') {
//                 ones++;
//                 i++;
//                 cout<<i;
//             }
//             int len = 2 * min(zeros, ones);
//             // cout<<len;
//             maxi = max(maxi, len);
//         }
//         return maxi;
//     }
// };
