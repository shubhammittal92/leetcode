class Solution {
public:
  bool isvalid(vector<int> &nums, int mid_max, int n)
  {
      vector<long long> arr(begin(nums), end(nums));

      for(int i=0; i<n-1; i++)
      {
          if(arr[i] > mid_max)
          return false;

          long long buffer = mid_max - arr[i];
          arr[i+1] = arr[i+1] - buffer;
      }
      return arr[n-1] <= mid_max;
  }

    int minimizeArrayValue(vector<int>& nums) {
        int n = nums.size();

        int maxl=0;
        int maxr = *max_element(begin(nums), end(nums));

        int result;

        while(maxl <= maxr)
        {
            int mid_max = maxl + (maxr-maxl)/2;

            if(isvalid(nums,mid_max,n))
            {
                result = mid_max;
                maxr = mid_max-1;
            }
            else{
                maxl = mid_max+1;
            }
        }

        return result;
    }
};
