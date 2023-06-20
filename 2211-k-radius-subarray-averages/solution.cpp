class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
         int t=k;
        k=k*2+1;
        long long int sum=0;
        int n=nums.size();
        if(k>n){
            vector<int> v(n,-1);
            return v;
        }
        vector<int> v;
        for(int i=0;i<t;i++){
            v.push_back(-1);
        }
        int i=0,j=0;
        while(i<n){
            sum+=nums[i]; 
            if(i-j+1==k){
                int avg=sum/k;
                v.push_back(avg);
                sum-=nums[j];
                j++;
            }
            i++;
        }
         for(int i=0;i<t;i++){
            v.push_back(-1);
        }
        return v;
        
    }
};
