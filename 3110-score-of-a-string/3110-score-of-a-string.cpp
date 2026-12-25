class Solution {
public:
    int scoreOfString(string s) {
        int n = s.length();
        int sum = 0;
        for (int i = 0; i < n - 1; i++) {
            char a = s[i] - s[i + 1];
            if (a < 0) {
                a = a * (-1);
            }
            sum += a;
        }
        return sum;
    }
};