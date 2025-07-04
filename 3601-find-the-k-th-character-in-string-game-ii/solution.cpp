class Solution {
public:
    char kthCharacter(long long k, vector<int>& operations) {
        if(k == 1)
        return 'a';

        int n = operations.size();
        int optype;
        long long len =1;
        long long newk;

        for(int i=0; i<n; i++)
        {
            len *=2;
            if(len >= k)
            {
                optype = operations[i];
                newk = k - len/2;
                break;
            }
        }

        char res = kthCharacter(newk , operations);

        if(optype == 0)
        return res;

        if(res == 'z')
        return 'a';
        return res+1;
    }
};
