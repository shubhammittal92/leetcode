class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
    set<vector<int>>ans;
        int n= nums.size();
        int l,r;
sort(nums.begin(), nums.end());
for(int i=0; i<n-2; i++){
    l=i+1;
    r= n-1;
    while(l<r){
        if(nums[i]+ nums[l]+nums[r] == 0){
            
        vector<int>triplet={nums[i],nums[l],nums[r]};
//ans.push_back(triplet);
ans.insert(triplet);
l++;
r--;
//break;
}
        else if(nums[i]+ nums[l]+nums[r] < 0)
        l++;
        else 
        r--;
         }
}
     vector<vector<int>> mp;
	copy(ans.begin(), ans.end(),inserter(mp, mp.begin()));

        return mp; }
};
