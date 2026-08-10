class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n  = nums.size();

        int oddcount =0;
        int count =0;
        int result =0;

        int i=0;
        int j=0;


        while(j < n)
        {
            if(nums[j] % 2 != 0)
            {
                oddcount++;
                count=0;
            }

            while(oddcount == k)
            {
                count ++;

                if(i < n and nums[i] % 2 == 1)
                {
                    oddcount--;
                }
                i++;

            }

            result += count;
            j++;
        }
        return result;

    }
};
