class Solution {
public:
    int numSubarrayBoundedMax(vector<int>& arr, int left, int right) {
        int n = arr.size(), mod = 1e9+7;
        vector<int>maxLeft(n,-1), maxRight(n,n);
        stack<pair<int,int>>st1, st2;

        for(int i=0; i<n; i++){
            while(!st1.empty() && st1.top().first <= arr[i]) st1.pop();
            if(!st1.empty()) maxLeft[i] = st1.top().second;
            st1.push({arr[i],i});
        }

        for(int i=n-1; i>=0; i--){
            while(!st2.empty() && st2.top().first < arr[i]) st2.pop();
            if(!st2.empty()) maxRight[i] = st2.top().second;
            st2.push({arr[i],i});
        }

        int ans = 0;
        for(int i=0; i<n; i++){
            if(arr[i] >= left && arr[i] <= right){
                ans += ((i - maxLeft[i]) * (maxRight[i]-i) );
            }
        }

        return ans;
    }
};
