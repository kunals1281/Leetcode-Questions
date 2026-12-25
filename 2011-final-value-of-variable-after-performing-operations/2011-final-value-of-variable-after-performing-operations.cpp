class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int n = operations.size();
        int x = 0;
        for (int i = 0; i < n; i++) {
            string p = operations[i];
            if (p == "X++" || p == "++X") {
                x++;
            } else {
                x--;
            }
        }
        return x;
    }
};