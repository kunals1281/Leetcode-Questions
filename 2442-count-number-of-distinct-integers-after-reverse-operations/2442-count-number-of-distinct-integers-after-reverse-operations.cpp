class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        // unordered_set is uniqeu thing in this code..........
        unordered_set<int> seen;
        for (int num : nums) {
            seen.insert(num);
            int rev = 0;
            while (num > 0) {
                rev = rev * 10 + (num % 10);
                num /= 10;
            }
            seen.insert(rev);
        }
        return seen.size();
    }
};