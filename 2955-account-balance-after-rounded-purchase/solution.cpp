class Solution {
public:
    int accountBalanceAfterPurchase(int purchaseAmount) {
        
        // if(purchaseAmount<=9)
        //     return 90;
    int l = purchaseAmount%10;
  
        if(0<=l and l<=4)
            purchaseAmount=purchaseAmount-l;
            else  {
              int  ans=10-l;
                cout<<ans;
        purchaseAmount=purchaseAmount+ans;
            }
        
                
    return 100-purchaseAmount;
}

    
};
