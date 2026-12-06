class Solution {
public:
    int minMoves(vector<int>& nums) {
        int r = 0;
        int Max = INT_MIN;
        for (int i = 0; i < nums.size(); i++) {
            Max = max(Max, nums[i]);
        }
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != Max) {
                while (nums[i] != Max) {
                    r = r + 1;
                    nums[i] = nums[i] + 1;
                }
            }
        }
        return r;
    }
};