class Solution {
public:
    int maxSubarrays(vector<int>& nums) {
          int and_result = nums[0];
    for (int num : nums) {
        and_result &= num;
    }
    
    if (and_result != 0) {
        return 1;
    }

    int ad = -1;
    int ans = 0;

    for (int num : nums) {
        if (ad == -1) {
            ans++;
            ad = num;
        }

        if ((ad & num) == and_result) {
            ad = -1;
        } else {
            ad &= num;
        }
    }
        
         if ( ad != -1) {
        ans--;
    }

    // if (ad != and_result && ad != -1) {
    //     ans--;
    // }

    return ans;
    }
};
