class Solution {
public:
    char findTheDifference(string s, string t) 
    {
        unordered_map<char, int> mp;
         // unordered_map<char, int> mp1;

for(auto c: s)
mp[c]++;

for(auto u: t)
{
 mp[u]--;
}
for(auto i : mp){
			if(i.second == -1 ){
				return i.first;
			}
		}
  return '0';
    }
};
