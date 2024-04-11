class Solution {
public:
    int maxBottlesDrunk(int numBottles, int numExchange) {
        int ans = numBottles, emp = numBottles;
        while(ans>=numExchange){
            ans -= numExchange, numExchange++;
            ans++, emp++; 
        }
        return emp;
    }
};
