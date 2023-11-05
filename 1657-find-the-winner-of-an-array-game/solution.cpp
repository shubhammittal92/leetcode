class Solution {
public:
    int getWinner(vector<int>& arr, int k) {
        int n=arr.size();
        int maxi = *max_element(begin(arr), end(arr));

        if(k>=n)
          return maxi;

          int winner = arr[0];
          int wins =0;

          for(int i=1; i<n; i++)
          {
              if(winner > arr[i])
              wins++;
              else{
                  winner=arr[i];
                  wins=1;
              }
              if(wins == k || winner == maxi)
              return winner;
          }
          return winner;
    }
};
