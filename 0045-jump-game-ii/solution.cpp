class Solution {
public:
    int jump(vector<int>& nums) {
        int jump=0;
        int currentjump=0;
        int fjump=0;
        for(int i=0; i<nums.size()-1; i++)
        {
            fjump = max(fjump,nums[i]+i);
            if(i == currentjump){
            currentjump=fjump;
            jump++;

            }

        }
return jump;
    }
};
