class Solution {
public:
    int minimumOperations(string str) {
         int ans1 = INT_MAX; 
    int N = str.size(); 
        if(N == 1){ 
            return 1; 
        } 
        else if(N == 2){ 
            if(str == "25" || str == "50" || str == "75" || str == "00"){ 
                return 0; 
            }else if(str[0] == '0' || str[1] == '0'){ 
                return 1; 
            }else{ 
                return 2; 
            } 
        } 
        int cnnt = count(str.begin(), str.end(), '0'); 
    for (int i = 0; i < N; i++) { 
        for (int j = i + 1; j < N; j++) { 
 
            int num = (str[i] - '0')* 10 + (str[j] - '0'); 
            if (num % 25 == 0) { 
                int a = j - i - 1; 
                int b = N - (j + 1); 
                ans1 = min(ans1, a+b); 
            } 
        } 
    } 
  
    return ans1 == INT_MAX ? N-cnnt : ans1; 
    }
};
