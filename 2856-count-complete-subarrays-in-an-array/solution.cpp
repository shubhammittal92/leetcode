class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        int count=0;
        int l=nums.size();
        set<int>a;
        set<int>b;
        for(int i=0; i<l; i++ )
        {
            a.insert(nums[i]);
        }
        for(int i=0; i<l; i++)
        {
            for(int j=i; j<l; j++)
            {
                b.insert(nums[j]);
                if(b.size()==a.size())
                    count++;
            }
            b.clear();
        }
        return count;
    }
};
