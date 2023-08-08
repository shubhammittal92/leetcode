class Solution {         
public:
     long long mod = 1e9+7;
    int numOfSubarrays(vector<int>& arr) {
        long long  oddcnt = 0 , ans =0, evencnt = 1;
        long long  n = arr.size();
        long long prevsum =0;
      
      for( int i=0 ; i<n; i++){
              prevsum += arr[i];
              if( prevsum%2==1){  
       
                   ans += evencnt;
                   oddcnt++;                   
              }
              else{
            
               ans += oddcnt;
               evencnt++;
              }
         }
         return ans%mod ;
    }    
};  
