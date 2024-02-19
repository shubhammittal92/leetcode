class Solution {
public:
    int countMatchingSubarrays(vector<int>& nums, vector<int>& pattern) {
        int n = nums.size(); // Size of the input array nums
        int m = pattern.size(); // Size of the pattern array
        int count = 0; 
        for (int i = 0; i < n; i++) {
      
            for (int j = i; j < n; j++) {
           
                if (j - i + 1 == m + 1) {
                    int l = i; 
                    int flag = 0;
                    for (int k = 0; k < m; k++, l++) {
                       
                        if (pattern[k] == 1 && nums[l + 1] > nums[l]) {
                          
                            continue;
                        } else if (pattern[k] == 0 && nums[l + 1] == nums[l]) {
            
                            continue;
                        } else if (pattern[k] == -1 && nums[l + 1] < nums[l]) {
                  
                            continue;
                        } else {
                           
                            flag = 1;
                            break;
                        }
                    }

                    if (flag == 0) {
                        count++;
                    }
                }
            }
        }

        return count;
    }
};

