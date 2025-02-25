class Solution {
public:
   int m = 1e9 + 7;
    int numOfSubarrays(vector<int>& arr) {
     int n = arr.size();
     int count =0;
     int odd =0;
     int even =1;
    int sum=0;
     for(int i=0; i<n; i++)
     {
        sum += arr[i];

        if(sum%2 == 0)
        {
            count = (count + odd) %m;
            even++;
        }
        else
        {
            count = (count + even) %m;
            odd++;
        }
     }
     return count;

    }
};
