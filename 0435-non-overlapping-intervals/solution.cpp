class Solution {
public:
static bool comp(vector<int> &a, vector<int> &b)
    {
        return a[1]<b[1];
    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
         int count=0;
        sort(intervals.begin(), intervals.end(), comp);


          for( int i=0; i<intervals.size(); i++ ) {
    for( int j=0; j<intervals[i].size(); j++ ) {
  cout << intervals[i][j] << " ";
    }
   cout << endl;
   }

        int ans=intervals[0][1];

int l=intervals.size();
for(int i=1; i<l; i++){
if(intervals[i][0]<ans)
{
    count++;
}
else
{
    ans=intervals[i][1];
}
}
return count;
    }
};
