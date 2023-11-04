class Solution {
public:
    int findMinFibonacciNumbers(int k) {
        vector<int>fib;

        int a=0;
        int b=1;
        int c=a+b;
        fib.push_back(a);
        fib.push_back(b);

        while(c<=k)
        {
            fib.push_back(c);
            a=b;
            b=c;
            c=a+b;
        }
        int ans=0;
        for(int i=fib.size()-1; i>=0; i--)
        {
            if(fib[i]<=k)
            {
                ans++;
                k-=fib[i];
            }
            if(k==0) return ans;
        }

       return ans;
    }
};
