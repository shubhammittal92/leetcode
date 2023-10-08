class Solution {
public:
    int minProcessingTime(vector<int>& processorTime, vector<int>& tasks) {
        priority_queue <int> h;
        int l=tasks.size();
        for( auto t: tasks)
        h.push(t);

int ans=INT_MIN;
sort(processorTime.begin(),processorTime.end());
for(int i=0; i<processorTime.size(); i++)
{
    for(int j=0; j<4; j++)
    {
        int top=h.top();
        ans=max(ans,top+processorTime[i]);
        h.pop();
    }
}
return ans;
    }
};
