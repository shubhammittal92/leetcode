class Solution {
public:
    int findMaxLength(vector<int>& nums) {
int l=nums.size();

for(int i=0; i<l; i++)
{
    nums[i] = (nums[i] == 0) ? -1: 1;
}

unordered_map<int,int> mp;
int sum=0, maxlen=0;
for(int i=0; i<l; i++)
{
    sum += nums[i];
    if(sum == 0)
    maxlen =i+1;
    if(mp.find(sum) == mp.end())
    mp.insert({sum,i});
      if(mp.find(sum) != mp.end())
      maxlen = max(maxlen, i-mp[sum]);
}
return maxlen;
    }
};
