class Solution {
public:
    bool checkIfExist(vector<int>& arr) {
        int l=arr.size();
       bool flag = false;
    for(int i=0; i<l-1; i++)
    {
        for(int j=i+1; j<l; j++)
            if(i!=j && ((arr[i] == 2 * arr[j]) || (arr[j] == 2 * arr[i])))
            {
                flag = true;
                break;
            }
        else
            continue;
    }
        return flag;
    }
};
