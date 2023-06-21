class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        unordered_set<int> a, b;

        vector<int>ans;

        int count =0;

        for(int i=0; i< A.size(); i++)
        {
            a.insert(A[i]);
            b.insert(B[i]);
            if(A[i] == B[i]){
                count++;
                ans.push_back(count);
                continue;
            }

            if(b.find(A[i]) != b.end()) count++;
            if(a.find(B[i]) != a.end()) count++;
            ans.push_back(count);
        }
        return ans;
    }
};
