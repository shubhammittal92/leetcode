class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int sumnumber = 0;
        int temp  = x;
        while(temp > 0 )
        {
            sumnumber += temp%10;
            temp /= 10;
        }
        if(x % sumnumber == 0)
        return sumnumber;
        return -1;
    }
};
