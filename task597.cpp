class Solution {
public:
    int maxSum(vector<int>& nums) {
        vector<vector<int>> a(10, vector<int>(2, 0));

        for (const int& num: nums) {
            int maxDigit = 0;

            int x = num;

            while (x > 0) {
                maxDigit = max(x % 10, maxDigit);
                x /= 10;
            }

            if (a[maxDigit][1] == 0) {
                a[maxDigit][1] = num;
            } else {
                if (a[maxDigit][1] < num) {
                    a[maxDigit][0] = a[maxDigit][1];
                    a[maxDigit][1] = num;
                } else if (a[maxDigit][1] >= num && a[maxDigit][0] <= num) a[maxDigit][0] = num;
            }
        }

        int maxSum = -1;

        for (int i = 0; i < 10; ++i) {
            if (a[i][0] > 0 && a[i][1] > 0) {
                maxSum = max(a[i][0] + a[i][1], maxSum);
            }
        }

        return maxSum;
    }
};
