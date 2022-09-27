class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int l=nums.size();
        int count =0;
        for(int i=0;i<l-1;i++)
        {
            for(int j=i+1;j<l;j++)
            {
                if((i<j) && (nums[i] == nums[j]))
                    count++;
                else
                    continue;
            }
        }
        
        
    return count;
    }
};
