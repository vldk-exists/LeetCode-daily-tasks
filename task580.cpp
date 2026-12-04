/*
You are given a string num consisting of only digits. A string of digits is called balanced if the sum of the digits at even indices is equal to the sum of digits at odd indices.

Return true if num is balanced, otherwise return false.
*/

class Solution {
public:
    bool isBalanced(string num) {
        int even = 0;
        int odd = 0;

        for (int i = 0; i < num.length(); ++i) {
            if (i % 2 == 0) {
                even += num[i] - '0';
            } else {
                odd += num[i] - '0';
            }
        }

        return even == odd;
    }
};
