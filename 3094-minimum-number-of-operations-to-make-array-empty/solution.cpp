class Solution {
public:
    int minOperations(vector<int>& nums) {
        int l=nums.size();
        sort(nums.begin(),nums.end());
        unordered_map<int,int>mp;
          for (int i = 0; i<nums.size(); i++) {
 
            mp[nums[i]]++;
        
    }
         priority_queue<int, vector<int>> pq; 
        
        for (auto it = mp.begin(); it != mp.end(); ++it) {
            // cout<<it->first<<" "<<it->second;
            
        pq.push(it->second);
            if(it->second == 1)
                return -1;
    }
        int ans=0;
        int t,p,s=0;
        while(!pq.empty())
        {
               int top = pq.top();
            pq.pop();
           
            if(top%3 ==0)
                ans+=top/3;
            else{
                 t=top/2;      
                p=top%3;
                s=top/3;
                
                if(p==2)
                    p=1;
                cout<<t<<p<<s;
                if(t>=p+s)
            ans+=p+s;
            else
                ans+=t;
            }
    
          
            
        }
        return ans;
        
//         for (auto& it : mp) {
//         cout << it.first << ' ' << it.second<<" ";
            
//             if(it.second % 3 ==0)
//             {
//                 ans+=it.second/3;
//                 mp.erase(it.first);
//             } 
//             else if(it.second % 2 ==0)
//             {
//                 ans+=it.second/2;
//                  mp.erase(it.first);
                
//             }
//     }
//         if(!mp.empty())
//             return ans;
//         else
//             return -1;
        
        
      
//         // return 0;
        
    }
};
