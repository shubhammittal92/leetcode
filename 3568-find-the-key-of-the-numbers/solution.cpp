class Solution {
public:
    int generateKey(int num1, int num2, int num3) {
         std::string s1 = std::string(4 - std::to_string(num1).length(), '0') + std::to_string(num1);
        std::string s2 = std::string(4 - std::to_string(num2).length(), '0') + std::to_string(num2);
        std::string s3 = std::string(4 - std::to_string(num3).length(), '0') + std::to_string(num3);

        std::string key = "";

        for (int i = 0; i < 4; ++i) {
          
            char min_digit = std::min({s1[i], s2[i], s3[i]});
            key += min_digit;
        }

        
        return std::stoi(key);
    }
};
