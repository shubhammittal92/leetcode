class Solution {
public:

     void  helper(vector<int> &arr, int index, int target, vector<int> &temp, vector<vector<int>> &ans)
     {
         if(index == arr.size())
         {
             if(target == 0)
             ans.push_back(temp);
             return;
         }

         if(arr[index] <= target)
         {
             temp.push_back(arr[index]);
             helper(arr,index, target-arr[index], temp, ans);
             temp.pop_back();
         }
         helper(arr,index+1,target, temp, ans);
     }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int>temp;
        helper(candidates,0,target,temp,ans);
        return ans;
    }
};
