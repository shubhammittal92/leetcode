class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n= nums.size();
        sort(nums.begin(),nums.end());
        set<vector<int>>ans;
        for(int i=0; i<n-3; i++){
            for(int j=i+1; j<n-2; j++){
int c=j+1;
int d=n-1;
while(c<d){
    long long int  sum =(long long int) nums[i]+nums[j]+nums[c]+nums[d];
    if(sum==target){
 vector<int>triplet={nums[i],nums[j],nums[c],nums[d]};
//ans.push_back(triplet);
ans.insert(triplet);
c++;
d--;
    }
    
        else if(sum < target)
        c++;
        else 
        d--;
         }
}}
 vector<vector<int>> mp;
	copy(ans.begin(), ans.end(),inserter(mp, mp.begin()));

        return mp;
            }
        
};
