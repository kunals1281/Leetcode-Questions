class Solution {
public:
    int triangularSum(vector<int>& nums) {
        int n = nums.size();
        int m = n;
        if (n == 1) {
            return nums[0];
        }
        for (int i = 0; i < m - 1; i++) {
            for (int j = 0; j < n - 1; j++) {
                nums[j] = (nums[j] + nums[j + 1]) % 10;
            }
            n--;
        }
        return nums[0];
    }
};