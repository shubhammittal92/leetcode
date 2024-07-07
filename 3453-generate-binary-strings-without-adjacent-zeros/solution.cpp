class Solution {
public:
    vector<string>ans;
    void generateStrings(string s, int n, int last){
        if(n==0){
            ans.push_back(s);
            return;
        }
        if(last==1){
            generateStrings(s+"0",n-1,0);
            generateStrings(s+"1",n-1,1);
        }
        else{
            generateStrings(s+"1",n-1,1);
        }
    }
    vector<string> validStrings(int n) {
        generateStrings("0",n-1,0);
        generateStrings("1",n-1,1);
        //  generateStrings("1",n-1,0);
        return ans;
    }
};
