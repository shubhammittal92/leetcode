class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int left_product = 1;
        int right_product =1;
        int ans = nums[0];
        for(int i=0; i<n; i++)
        {
            left_product = left_product == 0 ? 1 : left_product;
            right_product = right_product == 0 ? 1 : right_product;


            left_product *= nums[i];
            right_product *= nums[n-i-1];

            ans = max(ans, max(left_product, right_product));
        }
        return ans;
    }
};
