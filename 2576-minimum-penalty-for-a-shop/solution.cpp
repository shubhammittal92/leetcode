// class Solution {
// public:
//     int bestClosingTime(string customers) {
//           int n = customers.size();

//         vector<int> openPenalty(n + 1),closePenalty(n + 1);
//         openPenalty[n] = 0;
        
//         for(int i = n - 1; i>=0;i--){
//         	openPenalty[i] = openPenalty[i + 1] + ((customers[i] == 'Y') ? 1 : 0);
//         }
//        	closePenalty[0] = 0;

//        	for(int i = 1; i<=n;i++){
//        		closePenalty[i] = closePenalty[i - 1] + ((customers[i - 1] == 'N')? 1 : 0);
//        	}



//        	int penalty = closePenalty[n] + openPenalty[n];

//        	int index = n;

//        	for(int i = n - 1; i>=0;i--){
//        		int p = closePenalty[i] + openPenalty[i];
   
//        		if(p <= penalty){
//        			index = i;
//        			penalty = p;
//        		}
//        	}

//        	return index;

//     }
// };

class Solution {
public:
int bestClosingTime(string s) {
int n=s.size();
int ind=-1,mxscore=0,score=0;
for(int i=0;i<n;i++){
if(s[i]=='Y') score++;
else score--;
if(score>mxscore){
mxscore=score;
ind=i;
}
}
return ind+1;
}
};
