class Solution {
public:
    static bool comp(vector<int> &a, vector<int> &b)
    {
        return a[1]<b[1];
    }
    int findMinArrowShots(vector<vector<int>>& points) {
        if(points.size()==0)
            return 0;
        
        sort(points.begin(), points.end(), comp);

    for( int i=0; i<points.size(); i++ ) {
    for( int j=0; j<points[i].size(); j++ ) {
  cout << points[i][j] << " ";
    }
   cout << endl;
   }
        
        int count = 1;
        int last = points[0][1];
        
        for(int i=1; i<points.size(); i++)
        {
            if(points[i][0]>last)
            {
                count++;
                last = points[i][1];
            }
        }
        return count;
    }};
