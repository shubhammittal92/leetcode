class Solution {
public:
int m = 1e9+7;
    int numberOfGoodPartitions(vector<int>& nums) {
    int n = nums.size();
    unordered_map<int,int> last_indices;

    for(int i=0; i<n; i++)
    {
        last_indices[nums[i]] = i;
    }

    int i=0;
    int j = max(0,last_indices[nums[0]]);

    int result = 1;
    while(i<n)
    {
        if(i>j)
        result = (result*2)%m;

        j= max(j, last_indices[nums[i]]);
        i++;

    }
    return result;
    }
};
