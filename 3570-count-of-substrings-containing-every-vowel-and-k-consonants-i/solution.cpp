class Solution {
public:

    bool isvowel(char a)
    {
         return a == 'a' || a == 'e' || a == 'i' || a == 'o' || a == 'u';
    }

    int solve(string word, int k)
    {
        int ans=0;
      

 map<char,int> mp;

        int count=0;

        int i=0, j=0;

        int n = word.size();

        int res=0;

        while(j<n)
        {
            if(isvowel(word[j]))
            {
                mp[word[j]]++;
            }
            else
            count++;

            while(mp.size() == 5 and count >=k)
            {
                ans += word.size()-j;
                if(mp.find(word[i]) != mp.end())
                {
                    mp[word[i]]--;
                    if(mp[word[i]] == 0)
                    mp.erase(word[i]);
                }
                else
                {
                    count--;
                }
                i++;
            }
            j++;
        }
        return ans;
    }
    int countOfSubstrings(string word, int k) {
       
        return solve(word, k) - solve(word,k+1);
    }
};
