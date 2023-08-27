class Solution {
public:
    long long minimumPossibleSum(int n, int target) {
        long int sum=0;
        unordered_map<int,int>mp;
        mp.insert({1,1});
        int a=2;
        // int i=2;
        while(mp.size()<n)
        {
            if(mp.find(target-a)==mp.end())
            {
                // cout<<"1";
                mp.insert({a,a});
            }
        // cout<<"@";
            a++;
        }
      for (auto i = mp.begin(); i != mp.end(); ++i) {
  sum+=i->first; 
      }   
        return sum;
    }
};
