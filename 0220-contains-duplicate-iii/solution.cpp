
class Solution {
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums,
                                       int indexDiff,
                                       int valueDiff) {
        set<long long> st;

        for (int i = 0; i < nums.size(); i++) {

            if (i > indexDiff) {
                st.erase((long long)nums[i - indexDiff - 1]);
            }

            long long low = (long long)nums[i] - valueDiff;
            long long high = (long long)nums[i] + valueDiff;

            auto it = st.lower_bound(low);

            if (it != st.end() && *it <= high) {
                return true;
            }

            st.insert(nums[i]);
        }

        return false;
    }
};

