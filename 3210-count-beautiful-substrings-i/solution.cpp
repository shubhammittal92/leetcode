class Solution {
public:
 bool isvowel(char ch)
    {
        return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
    }
    int beautifulSubstrings(string s, int k) {
        int ans=0;
        for(int i=0; i<s.size(); i++)
        {
            int vowels =0, consonents=0;
            for(int j=i; j<s.length(); j++)
            {
                if(isvowel(s[j]))
                vowels++;
                else
            consonents++;

            if(vowels == consonents && (vowels*consonents)%k == 0)
            ans++;
            }
        }
        return ans;
    }
};
