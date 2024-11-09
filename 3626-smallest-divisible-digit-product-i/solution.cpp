class Solution {
public:
    int smallestNumber(int n, int t) {
        int x = n;
        
        
        auto digitProduct = [](int num) {
            int product = 1;
            while (num > 0) {
                int digit = num % 10;
                product *= digit;
                num /= 10;
            }
            return product;
        };
        
       
        while (true) {
            int product = digitProduct(x);
            if (product % t == 0) {
                return x;
            }
            x++;
        }
    }
};
