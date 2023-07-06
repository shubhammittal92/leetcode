class Solution {
public:
    int latestTimeCatchTheBus(vector<int>& buses, vector<int>& passengers, int capacity) {
        int n = buses.size();
        int m = passengers.size();
        sort(buses.begin(),buses.end());
        sort(passengers.begin(), passengers.end());
        unordered_set<int>st;
        for(auto p: passengers){
            st.insert(p);
        }
        int i = 0,j=0,count=0;
        int lPassenger = -1;
        while(i<n){
            count = 0;
            while(j<m && passengers[j]<=buses[i] && count<capacity){
                lPassenger = passengers[j];
                count++;
                j++;
            }
            i++;
        }
        int val = 0;
        if(lPassenger==-1){
            val = buses[n-1];
        }
        else if(count==capacity){
            val = lPassenger;
        }
        else{
            val = buses[n-1];
        }
        while(val>=0){
            if(st.find(val)==st.end()){
                return val;
            }
            val--;
        }
        return -1;

    }
};
