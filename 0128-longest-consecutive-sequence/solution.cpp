class Solution {
public:
    int longestConsecutive(vector<int>& arr) {
        unordered_set<int> st(arr.begin(),arr.end());
        // for(auto it:arr){
        // st.insert(it);
        //}
        int count=0;
        int ans=0;
        for(auto it:st){
            if(st.find(it-1)!=st.end()){
                continue;
            }else{
                count++;
                while(st.find(it+1)!=st.end()){
                    count++;
                    it++;
                }
                if(count>ans){
                    ans=count;
                }
                count=0;
            }
        }
        return ans;
    }
};
