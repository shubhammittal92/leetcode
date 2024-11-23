class Solution {
public:
    bool canAliceWin(int n) {
        if (n < 10) return false; 
        
        int c = 10; 
        bool aliceTurn = true;
        
        while (n >= 0) {
            n -= c; 
            c--;    
            
            if (n < c) {
                return aliceTurn; 
            }
            
            // Switch turns
            aliceTurn = !aliceTurn;
        }
        
        return false; // Unreachable
    }
};

