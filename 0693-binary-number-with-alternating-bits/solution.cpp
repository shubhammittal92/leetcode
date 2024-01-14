class Solution {
public:
    bool hasAlternatingBits(int n) {
        int last_bit = n&1;
        while(n>0)
        {
            n>>=1;
            int curr=n&1;
            if(curr==last_bit)
            return false;

            last_bit=curr;;
        }
        return true;
    }
};
