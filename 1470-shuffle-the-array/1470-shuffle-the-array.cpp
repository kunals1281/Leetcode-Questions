class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int m = nums.size();
        int start = 0;
        int end = n;
        vector<int> ans;
        while (start < n) {
            ans.push_back(nums[start]);
            ans.push_back(nums[end]);
            start++;
            end++;
        }
        return ans;
    }
};