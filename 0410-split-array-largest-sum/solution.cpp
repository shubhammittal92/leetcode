class Solution {
private:
    int f(vector<int>& nums, int a) {
        int n = nums.size();
        int t = 1;
        int p = nums[0];
        for (int i = 1; i < n; i++) {
            if (p + nums[i] <= a)
                p += nums[i];
            else {
                t = t + 1;
                p = nums[i];
            }
        }
        return t;
    }

public:
    int splitArray(vector<int>& nums, int k) {
      
        int n = nums.size();
        if (k > n)
            return -1;
        int l = *max_element(nums.begin(), nums.end());
        int h = accumulate(nums.begin(), nums.end(), 0);
        while (l <= h) {
            int mid = (l + h) / 2;
            if (f(nums, mid) > k) {
                l = mid + 1;

            } else {
                h = mid - 1;
            }
        }
        return l;
    }
};
