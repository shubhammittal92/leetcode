class Solution {
public:
    vector<int> maxSubsequence(vector<int>& nums, int k) {
        vector<int>sum;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        for(int i=0; i<nums.size(); i++)
        {
            pq.push({nums[i],i});
            if(pq.size()>k)
            pq.pop();
        }

priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq2;
        while(!pq.empty())
        {
     pq2.push({pq.top().second,pq.top().first});
          pq.pop();
        }

        while(!pq2.empty())
        {
            sum.push_back(pq2.top().second);
            pq2.pop();
        }
        return sum;
    }
};
