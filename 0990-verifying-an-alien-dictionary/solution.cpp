class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        int l= words.size();
        int t = order.size();
        for(int i=0; i<l-1; i++){
string w1 = words[i];
string w2 = words[i+1];
int s=0,d=0;
while(w1[s] == w2[d]){
s++;
d++;
        }
        int c = order.find(w1[s]);
        int a = order.find(w2[d]);
        if(c>a)
        return false;
    }
    return true;
    }
};
