class Solution {
public:
    int findLengthOfShortestSubarray(vector<int>& arr) {
        int n = arr.size();
        vector<int>left;
        left.push_back(arr[0]);
        for(int i=1; i<n; i++)
        {
            if(arr[i] >= arr[i-1])
            left.push_back(arr[i]);
            else
            break;
        }
        vector<int>right;
        right.push_back(arr[n-1]);
        for(int i= n-2; i>=0; i--)
        {
            if(arr[i] <= arr[i+1])
            right.push_back(arr[i]);
            else
            break;
        }

        if(n==1)
        return 0;
        else if((int)left.size() == n || (int)right.size() == n)
        return 0;
        reverse(right.begin(),right.end());
        int mini = min(n - (int)left.size(), n-(int)right.size());
        int ozz;
        for(int i=0; i<(int)left.size(); i++)
        {
            int other = lower_bound(right.begin(), right.end(), left[i])-right.begin();
            if(other >=n)
            ozz=0;
            ozz = (int)right.size()-other;
            mini=min(mini, n-(i+1)-ozz);
        }
        return mini;
    }
};
