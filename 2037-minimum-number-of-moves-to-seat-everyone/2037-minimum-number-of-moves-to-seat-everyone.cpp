class Solution {
public:
    int minMovesToSeat(vector<int>& seats, vector<int>& students) {
        sort(seats.begin(), seats.end());
        sort(students.begin(), students.end());
        int sum = 0;
        int n = seats.size();
        for (int i = 0; i < n; i++) {
            int tem = seats[i] - students[i];
            if (tem < 0) {
                tem *= (-1);
            }
            sum += tem;
        }
        return sum;
    }
};