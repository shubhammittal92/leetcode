class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
         priority_queue<pair<int,char>>pq;
        if(a>0)
        {
        pq.push({a,'a'});    
        }
        if(b>0)
        {
        pq.push({b,'b'});    
        }
        if(c>0)
        {
        pq.push({c,'c'});    
        }
        string ans="";
        while(pq.size()>1)
        {
             auto top1 = pq.top();
            pq.pop();

            auto top2 = pq.top();
            pq.pop();

               ans += top1.second;
            top1.first--;
            if(top1.first > top2.first)
            {
                ans += top1.second;
                top1.first--;
            }
            ans += top2.second;
            top2.first--;

             if(top1.first > 0)
            {
                pq.push(top1);
            }
            if(top2.first > 0)
            {
                pq.push(top2);
            }

        }

        if(pq.size() !=0)
        {
            auto top1 = pq.top();
            pq.pop();

            int x = top1.first;
            char ch = top1.second;

 if(x==1)
            {
                ans+=ch;
            }
            else
            {
                ans+=ch;
                ans+=ch;
            }

        }
        return ans;
    }
};
