class Solution {
public:
    int numberOfPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int count = 0;
        int n = nums1.size();
        int m = nums2.size();
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                int temp = nums2[i] * k;
                if (nums1[j] % temp == 0) {
                    count++;
                }
            }
        }
        return count;
    }
};