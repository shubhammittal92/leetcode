class Solution {
public:
    int differenceOfSums(int n, int m) {
        vector<int>nn;
        vector<int>mm;
        int sum1=0;
        int sum2=0;
     for(int i=1; i<=n; i++)
     {
        if(i%m!=0)
        {
            nn.push_back(i);
            sum1+=i;
        }
else
        {
            mm.push_back(i);
    sum2+=i;
        }
         
       }
        return (sum1-sum2);
    }
};
