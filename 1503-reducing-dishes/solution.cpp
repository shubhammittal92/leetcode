class Solution {
public:
    int maxSatisfaction(vector<int>& satisfaction) {
        sort(satisfaction.begin(), satisfaction.end(), greater<int>());

        int prefsum = 0, res=0, n=satisfaction.size();
        for(int i=0; i<n; i++)
        {
            prefsum+=satisfaction[i];
            if(prefsum < 0)
            break;
            res+=prefsum;
        }
        return res;
    }
};
