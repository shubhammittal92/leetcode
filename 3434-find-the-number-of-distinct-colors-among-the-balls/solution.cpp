class Solution {
public:
    vector<int> queryResults(int limit, vector<vector<int>>& queries) {
        unordered_map<int, int> ballColors; // stores the color of each ball
        unordered_set<int> distinctColors;  // stores the distinct colors
        vector<int> result;

        for (const auto& query : queries) {
            int ball = query[0];
            int color = query[1];

            // If the ball already has a color, remove that color from the distinct set
            if (ballColors.find(ball) != ballColors.end()) {
                int oldColor = ballColors[ball];
                bool colorStillExists = false;

                // Check if the old color still exists in any other ball
                for (const auto& pair : ballColors) {
                    if (pair.second == oldColor && pair.first != ball) {
                        colorStillExists = true;
                        break;
                    }
                }

                if (!colorStillExists) {
                    distinctColors.erase(oldColor);
                }
            }

            // Set the new color for the ball
            ballColors[ball] = color;
            // Add the new color to the distinct set
            distinctColors.insert(color);

            // Store the number of distinct colors in the result
            result.push_back(distinctColors.size());
        }

        return result;
    }
};
