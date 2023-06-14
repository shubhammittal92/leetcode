class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int l=arr.size();
        // for(int i=0; i<l; i++)
        // {
        //     int maxi=0;
        //     for(int j=i+1; j<l; j++)
        //     {
        //         if(arr[j]>maxi)
        //         maxi=arr[j];
        //     }
        //     arr[i]=maxi;
        // }

        // arr[l-1]=-1;
        // return arr;

        int maxi=-1;
        for(int i=l-1; i>=0; i--)
        {
            int ans=arr[i];
            arr[i]=maxi;
            maxi=max(maxi,ans);
        }
        return arr;
        
    }
};
