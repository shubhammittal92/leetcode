class Solution {
public:
    int strStr(string haystack, string needle) {
        int h=haystack.size();
        int n=needle.size();
        int nindex=0;
        for(int i=0; i<h; i++){
            if(haystack[i] == needle[nindex])
            nindex++;
            else
            {
                i=i-nindex;
                nindex=0;
            }

            if(nindex==n)
            return i-n+1;
        }
        return -1;
    }
};
