class Solution {
public:
    int distanceTraveled(int mainTank, int additionalTank) {
        int ans=0;
        while(mainTank > 0  ){
     
         if(mainTank >=5 && additionalTank > 0)
        {ans=ans+50;
            mainTank=mainTank-5;
            mainTank=mainTank+1;
            additionalTank= additionalTank - 1;
            
        }
         else {
            ans=ans+ mainTank*10;
        mainTank=0;}
        
        }
        return ans;
    }
};
