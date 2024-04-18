class Solution {
public:
    int maxSumMinProduct(vector<int>& nums) {
        int n = nums.size();
        long long mod = 1e9+7;
        vector<long long> prefix(n,0);
        prefix[0]=nums[0];
        for(int i=1; i<n; i++)
        {
            prefix[i] = prefix[i-1] + nums[i];
        }
        stack<int> st;
        vector<int> left(n,-1);
        vector<int> right(n,n);
        for(int i=0; i<n; i++)
        {
            while(st.empty() == false and nums[st.top()] >= nums[i])
            {
                st.pop();
            }
            if(st.empty())
            {
                left[i] = -1;

            }
            else
            left[i] = st.top();
            st.push(i);
        }
         while(st.empty() == false)
        {
            st.pop();
        }
        for(int i = n - 1; i >= 0; i--)
        {
            while(st.empty() == false && nums[st.top()] >= nums[i])
            {
                st.pop();
            }
            
            if(st.empty())
            {
                right[i] = n;
            }
            else
            {
                right[i] = st.top();
            }
            
            st.push(i);
        }
        long long max_sum = 0;
        
        for(int i = 0; i < n; i++)
        {
            long long sum = 0;
            
            sum += prefix[right[i] - 1];
            
            if(left[i] >= 0)
            {
                sum -= prefix[left[i]];
            }
            
            sum *= nums[i];
            
            max_sum = max(max_sum, sum);
        }
        
        return max_sum % mod;
    }
};
