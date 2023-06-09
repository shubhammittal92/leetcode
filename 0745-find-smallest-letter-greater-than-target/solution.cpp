class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
          int l=letters.size();
          int low=0;
          int high=l-1;

          if(target<letters[0])
          return letters[0];
          else if(target >= letters[l-1])
          return letters[0];
char ans;
          while(low<=high)
          {
              int mid=(low+high)/2;
            
              if(target < letters[mid])
              {
              high=mid-1;
              ans=letters[mid];
              }

              else
              low=mid+1;
          }
            
              return ans;
              
          

        
    }
};
