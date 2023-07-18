class Solution {
public:
    int numOfPairs(vector<string>& nums, string target) {
          unordered_map<string  , int> allNums;
          for(string i: nums)
          {
              allNums[i]++;
          }
          int ans=0;

          for(int i=1; i<target.length(); i++)
          {
              string s1 = target.substr(0,i);
              string s2 = target.substr(i, target.length()-i);

              if(allNums.find(s1)!= allNums.end() && allNums.find(s2) != allNums.end()){
                  if(s1!=s2)
                  ans+= (allNums[s1]*allNums[s2]);
                  else{
                      ans+=(allNums[s1]*(allNums[s2]-1));
                  }
              }
          }
          return ans;
    }
};
