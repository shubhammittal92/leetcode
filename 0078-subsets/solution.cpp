class Solution {
public:
vector<vector<int>>ans;

void backtrack(vector<int>&arr, int start,int n, vector<int>&temp){
if(start == n)
{
    ans.push_back(temp);
    return;
}
backtrack(arr,start+1,n,temp);
temp.push_back(arr[start]);
backtrack(arr,start+1,n,temp);
temp.pop_back();
}
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<int>temp; 
        backtrack(nums,0,n,temp);
        return ans;

    }
};
