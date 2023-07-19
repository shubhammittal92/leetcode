class Solution {
public:
    bool divisorGame(int n) {
        int i=1; 
        int count=0;
        while(n>0)
        {
            if(n%i == 0)
            {
                count++;
                n=n-i;
            }
        }
        
        if(count%2)
        {
            return false;
        }
        return true;
    }
};
