class Solution {
public:
   float slope(int a,int b,int c, int d){
       if((c-a)!=0)
        return ((((d-b)*100)/(c-a))/100.0); 
        else
        return -1;
    }
    bool checkStraightLine(vector<vector<int>>& co) {
        if(co.size()<=2)
            return true;
        for(int i=0;i<co.size()-2;i++){
            if(slope(co[i][0],co[i][1],co[i+1][0],co[i+1][1]) != slope(co[i+1][0],co[i+1][1],co[i+2][0],co[i+2][1]))
            {
                return false;
            }
        }
        return true;
    }
    };
    
