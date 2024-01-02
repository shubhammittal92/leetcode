class Solution {
public:
    int earliestFullBloom(vector<int>& plantTime, vector<int>& growTime) {
        int n= plantTime.size();

        vector<pair<int,int>> vec(n);

        for(int i=0; i<n; i++)
        {
            vec[i] = {plantTime[i], growTime[i]};
        }


        auto lamda = [](pair<int, int>& p1,pair<int,int>& p2)
        {
            return p1.second > p2.second;
        };

        sort(vec.begin(), vec.end(), lamda);

        int prevplant = 0;

        int maxbloom =0;

        for(int i=0; i<n; i++)
        {
            int currplant = vec[i].first;
            int currgrow = vec[i].second;
            prevplant += currplant;

            int cub = prevplant + currgrow;

            maxbloom = max(maxbloom, cub);
        }
        return maxbloom;
    }
};
