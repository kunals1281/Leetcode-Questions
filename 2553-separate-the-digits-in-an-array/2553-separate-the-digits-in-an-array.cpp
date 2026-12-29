class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        for (int i = 0; i < n; i++) {
            int m = nums[i];
            vector<int> temp;
            while (m > 0) {
                temp.push_back(m % 10);
                m /= 10;
            }
            reverse(temp.begin(), temp.end());
            for (int j : temp) {
                ans.push_back(j);
            }
        }
        return ans;
    }
};