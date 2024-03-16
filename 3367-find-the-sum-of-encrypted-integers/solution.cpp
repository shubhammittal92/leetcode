class Solution {
public:
    
    int encrypt(int x) {
    string x_str = to_string(x);
    char largest_digit = '0';
    for (char digit : x_str) {
        largest_digit = max(largest_digit, digit);
    }
    return stoi(string(x_str.size(), largest_digit));
}
    
    
    int sumOfEncryptedInt(vector<int>& nums) {
          int total_sum = 0;
    for (int num : nums) {
        total_sum += encrypt(num);
    }
    return total_sum;
    }
};
