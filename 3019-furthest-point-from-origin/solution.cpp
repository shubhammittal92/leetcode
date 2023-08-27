class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {
        int l=moves.size();
        int c1=0;
        int c2=0;
        int c11=0, c22=0;
        for(int i=0; i<l; i++)
        {
            if(moves[i]=='L')
                c1++;
            else if(moves[i]=='R')
                c2++;
        }
        if(c1>=c2)
        {
              for(int i=0; i<l; i++)
              {
                   if(moves[i]=='_')
                       moves[i]='L';
              }
        }
       else
        {
              for(int i=0; i<l; i++)
              {
                   if(moves[i]=='_')
                       moves[i]='R';
              }
        }
         for(int i=0; i<l; i++)
             cout<<moves[i];
        
        for(int i=0; i<l; i++)
        {
            if(moves[i]=='L')
                c11++;
            else if(moves[i]=='R')
                c22++;
        }
       
        return abs(c11-c22);
        
    }
};
