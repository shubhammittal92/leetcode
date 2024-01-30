class Solution {
public:
int pivot(vector<int>& nums, int l, int r)
{
    while(l < r)
    {
        while(l<r and nums[l] == nums[l+1])
        l++;

        while(l<r and nums[r] == nums[r-1])
        r--;

        int mid= l+(r-l)/2;

        if(nums[mid] > nums[r])
        l=mid+1;
        else
        r=mid;
    }
    return r;
}

 bool binarysearch(vector<int>& nums, int l, int r, int& target)
 {
     while(l<=r)
     {
         int mid = l + (r-l)/2;

         if(nums[mid] == target)
         return true;

         if(nums[mid] < target)
          l = mid+1;
          else
          r=mid-1;
     }
     return false;
 }
    bool search(vector<int>& nums, int target) {
        int n = nums.size();
        int pivott = pivot(nums,0,n-1);

        if(binarysearch(nums,0,pivott-1,target))
        return true;

        return binarysearch(nums,pivott,n-1,target);
    }
};
