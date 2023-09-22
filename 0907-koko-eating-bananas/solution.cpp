class Solution {
public:
long long calculate(vector<int>& arr, int hourly){
        long long totalhrs = 0;
        for(int i=0; i<arr.size(); i++){
            totalhrs+=ceil((double)arr[i]/(double)hourly);
        }
        return totalhrs;
    }


    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        sort(piles.begin(),piles.end());
        int high = piles[piles.size() -1];
        while(low < high)
        {
            int mid = low + (high-low)/2;
            int total = calculate(piles, mid);

            if(total <=h)
            high=mid;
            else
            low=mid+1;
        }
        return low;
    }
};
