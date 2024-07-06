class Solution {
public:
    int numberOfAlternatingGroups(vector<int>& colors) {
          int n = colors.size();
        int count = 0;

        // Iterate over each tile considering the circular nature
        for (int i = 0; i < n; ++i) {
            int prev = (i - 1 + n) % n;
            int next = (i + 1) % n;

            // Check if the current tile forms an alternating group with its neighbors
            if (colors[prev] != colors[i] && colors[i] != colors[next]) {
                count++;
            }
        }

        return count;
    }
};
