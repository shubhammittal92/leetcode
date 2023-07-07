class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) {
        int n=answerKey.size();
          int i=0;
          int j=0;
          int mx=0;
          int cnt=0;
     int t=0;
     int f=0;
          while(j<n)
          {
             if(answerKey[j] == 'T')
             t++;
             else
            f++;
            if(min(t,f)<=k)
            {
                mx=max(mx,j-i+1);
                j++;
            }
            else{
                while(min(t,f)>k)
                {
                    if(answerKey[i] =='T')
                    t--;
                    else
                    f--;
                    i++;
                }
                j++;
            }

          }
          return mx;

    }
};
