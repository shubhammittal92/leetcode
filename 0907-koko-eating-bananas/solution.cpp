class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int low=1, high=100000000000;
    
        while(low<=high){
            int mid=(low+high)/2;
            int time=0;
            for(int i=0; i<n; i++)
            {
                time+=ceil((double)piles[i]/mid);
            }
            if(time<=h)
            high=mid-1;
            else
            low=mid+1;
        }
        return low;
    }
};
