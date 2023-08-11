class Solution {
public:
    int minFlips(string target) {
        int l = target.size();
          int cnt=0;
        for(int i=1; i<l; i++)
        {
            if(target[i-1]!=target[i])
            cnt++;
        }

        if(target[0]=='1')
        return ++cnt;
        else
        return cnt;
    }
};
