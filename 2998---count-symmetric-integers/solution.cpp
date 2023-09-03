class Solution {
public:
    
        
    bool isSymmetric(int x) {
    // Convert the integer to a string for easier manipulation
    string str = to_string(x);
    int n = str.length();

    // Check if the number of digits is even
    if (n % 2 != 0) {
        return false;
    }

    // Calculate the sum of the first n/2 digits and the sum of the last n/2 digits
    int sum1 = 0, sum2 = 0;
    for (int i = 0; i < n / 2; i++) {
        sum1 += str[i] - '0';
        sum2 += str[n - i - 1] - '0';
    }

    // Check if the sums are equal
    return sum1 == sum2;
}

int countSymmetricIntegers(int low, int high) {
    int count = 0;

    for (int i = low; i <= high; i++) {
        if (isSymmetric(i)) {
            count++;
        }
    }

    return count;
}
};
