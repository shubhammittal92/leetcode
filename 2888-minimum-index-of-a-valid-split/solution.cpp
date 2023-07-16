class Solution {
public:
    
    int ans,freq=0;
    int t=-1;
    int count=0;
    int temp=0;
   static bool compare(pair<int,int> &p1,
            pair<int, int> &p2)
{
    // If frequencies are same, compare
    // values
    if (p1.second == p2.second)
        return p1.first < p2.first;
    return p1.second < p2.second;
}
    int minimumIndex(vector<int>& arr) {
        map<int,int>m;
        int l=arr.size();

    for (int i = 0; i < l; i++){
        m[arr[i]]++;
        }
          int s = m.size();
 
          pair<int, int> p[s];
           int i = 0;
    for (auto it = m.begin(); it != m.end(); ++it)
        p[i++] = make_pair(it->first, it->second);
     sort(p, p + s, compare);
           
           for(auto it: p)
           {
                ans=it.first;
              freq=it.second;     
           }
        cout<<ans<<freq;
      
        
        
        for(int i=0; i<l; i++)
        { temp++;
            if(arr[i]==ans)
            {count++;
                if(count<freq)
                {
                    if(count*2>temp && (freq-count)*2>(l-temp))
                    {
                        t=i;
                        break;
                    }
                    
                }
            }
         
        }
           
        return t;
        
    }
};
