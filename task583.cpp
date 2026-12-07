/*
A fancy string is a string where no three consecutive characters are equal.

Given a string s, delete the minimum possible number of characters from s to make it fancy.

Return the final string after the deletion. It can be shown that the answer will always be unique.
*/

class Solution {
public:
    string makeFancyString(string s) {
        if (s.length() < 3) return s;
        string result = "";

        for (int i = 0; i < s.length()-2; ++i) {
            if (s[i] != s[i+1] || s[i] != s[i+2])
                result += s[i];
        }

        result += s[s.length()-2];
        result += s[s.length()-1];

        return result;
    }
};
