class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        vector<int>onecount(32,0);
        for(int num : nums)
        {
            for(int i=0; i<32; i++)
            {
                if(num & (1<<i))
                onecount[i]++;
            }
        }

        int ans=0;
        for(int i=0; i<32; i++)
        {
            if(k & (1<<i))
            {
                if(onecount[i] % 2 == 0)
                ans++;
            }
            else{
                if(onecount[i] % 2 !=0)
                ans++;
            }
        }
        return ans;
    }
};
