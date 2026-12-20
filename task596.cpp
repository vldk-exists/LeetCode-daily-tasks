/*
You are given a positive integer n. Each digit of n has a sign according to the following rules:

    - The most significant digit is assigned a positive sign.
    - Each other digit has an opposite sign to its adjacent digits.

Return the sum of all digits with their corresponding sign.
*/

class Solution {
public:
    int alternateDigitSum(int n) {
        long int m = 1;

        while (m*10 <= n)
            m *= 10;

        long int sum = 0;
        int sign = 1;

        while (m > 0) {
            int a = n / m;

            sum += sign * a;
            sign *= -1;

            n -= a * m;
            m /= 10;
        }

        return sum;
    }
};
