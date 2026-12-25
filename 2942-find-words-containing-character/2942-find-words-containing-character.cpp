class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
        vector<int> ans;
        int n = words.size();
        for (int i = 0; i < n; i++) {
            string p = words[i];
            int m = p.size();
            for (int j = 0; j < m; j++) {
                if (p[j] == x) {
                    ans.push_back(i);
                    break;
                }
            }
        }
        return ans;
    }
};