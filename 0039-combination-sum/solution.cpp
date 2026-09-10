class Solution {
public:
     void solve(vector<int>&arr, int ind, int target, vector<int> &temp, vector<vector<int>> &ans)
     {
        if(ind == arr.size())

        {
               if(target == 0)
               ans.push_back(temp);
               return;
        }


        if(arr[ind] <= target)
        {
            temp.push_back(arr[ind]);
            solve(arr,ind,target-arr[ind], temp, ans);
            temp.pop_back();
        }

        solve(arr, ind+1, target, temp, ans);
     }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        solve(candidates,0,target,temp,ans);
        return ans;
    }
};
