class Solution {
public:
    bool canReach(vector<int>& arr, int start) {
        queue<int>q;
        q.push(start);
        vector<bool>visited(arr.size(), false);
        while(!q.empty())
        {
            int curr = q.front();
            q.pop(); 
            if(arr[curr] == 0) return true;
            if(!visited[curr])
            {
                if(curr + arr[curr] < arr.size())
                q.push(curr+arr[curr]);
                if(curr - arr[curr] >= 0)
                q.push(curr-arr[curr]);
                visited[curr] = true;
            }
        }
        return false;
    }
};
