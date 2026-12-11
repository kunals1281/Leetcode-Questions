class Solution {
public:
    int smallestIndex(vector<int>& nums) {
        int n = nums.size();
        int temp = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] < 10 && nums[i] == i) {
                return i;
            }
            temp = nums[i];
            int ans = 0;
            if (nums[i] > 9) {
                while (temp != 0) {
                    int rem = temp % 10;
                    temp /= 10;
                    ans += rem;
                }
                if (ans == i) {
                    return i;
                }
            }
        }
        return -1;
    }
};