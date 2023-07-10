class Solution {
public:
    int minimumCost(vector<int>& cost) {
        int l= cost.size();
        if(l == 1) return cost[0];
        if(l == 2) return (cost[0]+cost[1]);
        int ans=0;
        sort(cost.begin(),cost.end());
        
        for(int i=l-1; i>=0; i=i-2)
        { 
            if(i-1>=0)
            ans+=cost[i]+cost[i-1];
            else
                ans+=cost[i];
            i--;
            
        }
        return ans;
    }
};
