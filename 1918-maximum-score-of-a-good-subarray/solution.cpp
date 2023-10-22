class Solution {
public:
    int maximumScore(vector<int>& nums, int k) {
        int n = nums.size();
        int i=k;
        int j=k;
        int currmin= nums[k];
        int result = nums[k];

        while(i > 0 || j < n-1)
        {
            int leftvalue;
            int rightvalue;

            if(i>0)
            leftvalue=nums[i-1];
            else
            leftvalue=0;
            if(j < n-1)
            rightvalue = nums[j+1];
            else
            rightvalue = 0;
            if(leftvalue < rightvalue) 
            {
                j++;
                currmin = min(currmin, nums[j]);
            }
            else{
                i--;
                currmin= min(currmin, nums[i]);
            }
            result = max(result, currmin*(j-i+1));
        }
        return result;
    }
};
