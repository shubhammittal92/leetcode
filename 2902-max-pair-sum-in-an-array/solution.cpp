class Solution {
public:
    #define MAX 100
      int maxx= INT_MIN;
int Digit(int N)
{
      int maxx= INT_MIN;
    int arr[MAX];
    int i = 0;
    int j, r;
  
    // Till N becomes 0
    while (N != 0) {
  
        // Extract the last digit of N
        r = N % 10;
  
        arr[i] = r;
        i++;
  
        N = N / 10;
    }

    for (j = i - 1; j > -1; j--) {
       maxx=max(maxx,arr[j]);
    }
    return maxx;
}
    
    
    int maxSum(vector<int>& nums) {
        int l=nums.size();
        int maxi=-1;
      
        for(int i=0; i<l; i++)
        {
            int rr=nums[i];
             int x= Digit(rr);
            cout<<x<<" ";
            for(int j=i+1; j<l; j++)
            {
                int y=Digit(nums[j]);
                if(x==y)
                {
                    // cout<<nums[i]<<nums[j]<<endl;
                    // cout<<x<<y<<endl;
                    maxi=max(maxi,(nums[i]+nums[j]));
                }
            }
        }
        return maxi;
    }
};
