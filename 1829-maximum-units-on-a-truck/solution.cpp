class Solution {
public:
    bool static mycmp(vector<int>p1, vector<int>p2)
 {
              return (p1[1]>p2[1]);
 }
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
          sort(boxTypes.begin(), boxTypes.end(), mycmp);
        

    int maxUnits = 0;
	for(auto& box : boxTypes) {
		if(truckSize <= 0) break;                    // keep choosing greedily till you run out of truckSize 
		maxUnits += min(truckSize, box[0]) * box[1]; // add (no of box * units) in that box
		truckSize -= box[0];
	}
	return maxUnits;
    }
};
