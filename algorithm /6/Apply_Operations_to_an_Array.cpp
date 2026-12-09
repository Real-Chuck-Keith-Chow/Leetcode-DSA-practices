
class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {      
        for (int i = 0; i < nums.size() - 1; i++) {
            if (nums[i] == nums[i + 1] && nums[i] != 0) {
                nums[i] *= 2;
                nums[i + 1] = 0;
            }
        }
        int write = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] != 0) {
                nums[write] = nums[i];
                write = write + 1;
            }
        }
        while (write < n) {
            nums[write++] = 0;
        }
        
        return nums;
    }
};
