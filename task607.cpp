/*
You are given two integers a and b.

Let s1 and s2 be the number of set bits in the binary representations of a and b, respectively.

The score of these integers is defined as follows:

    - If s1 >= s2, the score is s1 * s2.
    - Otherwise, the score is s2 / s1 using integer division.

Return an integer representing the score of a and b.
*/

class Solution {
public:
    int countBits(int x) {
        int result = 0;
        for (; x > 0; x >>= 1) {
            result += (x & 1) == 1;
        }

        return result;
    }

    int calculateScore(int a, int b) {
        int s1 = countBits(a);
        int s2 = countBits(b);

        if (s1 >= s2)
            return s1*s2;
        
        return s2 / s1;
    }
};
