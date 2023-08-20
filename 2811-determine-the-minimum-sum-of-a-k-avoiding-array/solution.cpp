class Solution {
public:
    int minimumSum(int n, int k) {
        unordered_map<int,int>mp;
         mp.insert({1,0 });
        int a=2;
        int i=1;
        int count=0;
        while(mp.size()<n)
        {
            if(mp.find(k-a)==mp.end())
            {
                count++;
                       mp.insert({ a,i });;
            }
            a++;
            i++;
        }
        int sum=0;
        
     for (auto i = mp.begin(); i != mp.end(); ++i) {
  // cout << i->first << ": " << i->second << endl;
         sum+=(i->first);
  
}
        return sum;
    }
};
