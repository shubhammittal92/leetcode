class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {
    vector<int> time;
    for(auto& x:timePoints) {
        auto h = ((x[0]-'0')*10 +(x[1]-'0'))*60;
         auto m = (x[3]-'0')*10+x[4]-'0';
        time.push_back(h+m);
    }
    sort(time.begin(), time.end());
    int ans = 10000;
    for(int i=1;i<time.size();i++){
        ans = min(ans,time[i]-time[i-1]);
    }
       ans = min(1440+time[0]-time[time.size()-1],ans);
    return ans;
    }
};
