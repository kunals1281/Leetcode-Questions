class Solution {
public:
    int largestInteger(int n, int s) {
        int temp = n*9;
        if(temp<s) {
            return -1;
        }
        int ans = 0;
        for (int i = 0; i < n; i++) {
            int digit = min(9, s);
            ans = ans * 10 + digit;
            s -= digit;
        }

        return ans;
    }
};