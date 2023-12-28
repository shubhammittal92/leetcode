class Solution {
public:  

    int maxKadane( vector<int>& nums, int n ){

        int max_sum = nums[0];
        int curr_sum = nums[0];

        for( int i = 1; i < n; i++ ){

            curr_sum = max( curr_sum + nums[i], nums[i] );
            max_sum = max( curr_sum, max_sum);

        }
    return max_sum;
    }

    int minKadane( vector<int>& nums, int n ){

        int min_sum = nums[0];
        int curr_sum = nums[0];

        for( int i = 1; i < n; i++ ){

            curr_sum = min( curr_sum + nums[i], nums[i] );
            min_sum  = min( curr_sum, min_sum );

        }
    return min_sum;
    }


    int maxSubarraySumCircular(vector<int>& nums) {
        
        int n = nums.size();

        int sum = accumulate( nums.begin(), nums.end(), 0 );

        int minSum = minKadane( nums, n );

        int maxSum = maxKadane( nums, n );

        int circ_sum = sum - minSum;

        if( maxSum > 0 ) return max( maxSum, circ_sum );

    return maxSum ; 
    }
};
