class Solution {
public:
    int findWinningPlayer(vector<int>& skills, int k) {
         int n = skills.size();
        int current = 0;
        int wins = 0;
        if (k >= n) {
            return max_element(skills.begin(), skills.end()) - skills.begin();
        }
        
        if(k == 1)
        {
            if(skills[0]>skills[1])
                return 0;
            else
                return 1;
        }

        for (int i = 1; i < n; ++i) {
            if (skills[current] > skills[i]) {
                wins++;
                if (wins >= k) {
                    return current;
                }
            } else {
                current = i;
                wins = 1;
            }
        }

        return current;
    }
};
