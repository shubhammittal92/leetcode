class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int count =0;
        int reminder,quot=numExchange;
        count+=numBottles;
              while(numBottles>=numExchange){
                  int quot= numBottles/numExchange;
                  int reminder= numBottles%numExchange;
                    count+=quot;
numBottles=quot+reminder;
    }
    return count;
    
    }
};
