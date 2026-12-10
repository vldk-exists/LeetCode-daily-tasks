/*
The power of the string is the maximum length of a non-empty substring that contains only one unique character.

Given a string s, return the power of s.
*/

class Solution {
public:
    int maxPower(string s) {
        if (s.length() == 1) return 1;

        int i = 0;
        int j = 1;
        int power = 0;

        while (i < s.length() && j < s.length()) {
            if (s[i] == s[j])
                ++j;
            else {
                power = max(j - i, power);

                i = j;
                j = i + 1;
            }
        }

        power = max(j - i, power);

        return power;
    }
};
