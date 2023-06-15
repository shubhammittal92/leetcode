class Solution {
public:
    vector<int> distinctDifferenceArray(vector<int>& nums) {
        // vector<int>ans;
    //     int l=nums.size();
    // // int count =0;
    //     set<int>a;
    //     set<int>b;
    //     // while(j<l)
    //  for(int i=0; i<l; i++){
    //      int j=0;
    //      while(j<=i){
    //     a.insert (nums[j]);
    //          j++;}
    //      while(i+1<l){
    //     b.insert(nums[i+1]);}
    //      ans.push_back(a.size()-b.size());
    // }
    //     return ans;    

    unordered_set<int> st;
    vector<int> prev;
    for(auto i : nums){
    st.insert(i);
    prev.push_back(st.size());
    }
    st.clear();
    vector<int> suff;
    suff.push_back(0);
    for(int i=nums.size()-1; i>=0; i--)
    {
        st.insert(nums[i]);
        suff.push_back(st.size());
    }

     reverse(suff.begin(),suff.end());
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            ans.push_back(prev[i]-suff[i+1]);
        }
        return ans;
    }
};
