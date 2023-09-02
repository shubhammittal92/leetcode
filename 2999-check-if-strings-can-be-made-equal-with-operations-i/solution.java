class Solution {
    public boolean canBeEqual(String s1, String s2) {
              
     char arr[]=  s1.toCharArray();
        
           
        
        char p[]={arr[0],arr[2]};
        Arrays.sort(p);
        
        char m[]={arr[1],arr[3]};
Arrays.sort(m);
        
        arr[0]=p[0];
        arr[2]=p[1];
        
        arr[1]=m[0];
        arr[3]=m[1];
        
        
          char arr2[]=  s2.toCharArray();
        
          char p2[]={arr2[0],arr2[2]};
        Arrays.sort(p2);
        
        char m2[]={arr2[1],arr2[3]};
Arrays.sort(m2);
        
        arr2[0]=p2[0];
        arr2[2]=p2[1];
        
        arr2[1]=m2[0];
        arr2[3]=m2[1];
        
        boolean ans2=true;
        
        for(int i=0;i<4;i++){
            if(arr[i]!=arr2[i])
                ans2=false;

        }
        
        return ans2;
    }
}
