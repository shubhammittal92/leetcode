class Solution {
public:
    int removeAlmostEqualCharacters(string word) {
        int l=word.size();
        int cnt=0;
        for(int i=0; i<l-1; i++)
        {
            if(word[i]==word[i+1] || abs(int(word[i] - int(word[i+1])))==1)
                   {
                       cnt++;
                       i++;
                   }
                   else
                   continue;
        }
        return cnt;
    }
};
