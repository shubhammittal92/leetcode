class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        if(n==0) return true;
        int l=flowerbed.size();
        if((l == 2 && flowerbed[0]==0) && (n == 1 && flowerbed[1]==0))
        return true;
            if(l==1 && flowerbed[0]==0)
        return true;
        for(int i=1;i<l-1;i++){
            if((i-1 ==0 && n>0) && (flowerbed[i]==0 && flowerbed[i-1]==0))
            {flowerbed[i-1]=1;
            n--;
             cout<<n<<i<<endl;
            }
            if((i+1==l-1 && n>0) && (flowerbed[i]==0 && flowerbed[i+1]==0) )
            {flowerbed[i+1]=1;
            n--;
             cout<<n<<i<<endl;
            }
            if((flowerbed[i-1]==0 && flowerbed[i+1] == 0)  && (flowerbed[i] == 0 && n>0))
            {flowerbed[i]=1;
            n--;
             cout<<n<<i<<endl;
            }
        }
        if(n==0)
        return true;
        else
        return false;
    }
};
