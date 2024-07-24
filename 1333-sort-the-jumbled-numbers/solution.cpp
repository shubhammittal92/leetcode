class Solution {
public:

    int getmapped(int num, vector<int>& mapping)
    {
        if(num < 10)
          return mapping[num];

          int mappednum = 0;
          int placevalue =1;

          while(num)
          {
            int lastdigit = num%10;
            int mappeddig = mapping[lastdigit];
            mappednum += placevalue*mappeddig;

            placevalue *= 10;
            num /= 10;
          }
          return mappednum;
    }
    vector<int> sortJumbled(vector<int>& mapping, vector<int>& nums) {
        int n = nums.size();
        vector<pair<int,int>> vec;

        for(int i=0; i<n; i++)
        {
            int mappednum = getmapped(nums[i], mapping);
            vec.push_back({mappednum, i});
        }
        sort(begin(vec), end(vec));
        vector<int> result;

        for(auto &p : vec)
        {
            int origi = p.second;
            result.push_back(nums[origi]);
        }
        return result;
    }
};
