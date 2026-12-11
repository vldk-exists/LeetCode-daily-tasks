/*
You are given two strings s1 and s2 of equal length. A string swap is an operation where you choose two indices in a string (not necessarily different) and swap the characters at these indices.

Return true if it is possible to make both strings equal by performing at most one string swap on exactly one of the strings. Otherwise, return false.
*/

class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        // for (int i = 0; i < s1.length(); ++i) {
        //     for (int j = 0; j < s1.length(); ++j) {
        //         swap(s1[i], s1[j]);
                
        //         if (s1 == s2) return true;

        //         swap(s1[i], s1[j]);
        //     }
        // }

        vector<int> a1(26, 0);
        vector<int> a2(26, 0);

        for (int i = 0; i < s1.length(); ++i) {
            ++a1[s1[i]-'a'];
            ++a2[s2[i]-'a'];
        }

        if  (a1 != a2) return false;

        int b = 0;

        for (int i = 0; i < s1.length(); ++i) {
            if (s1[i] != s2[i]) ++b;
        } 

        return b == 0 || b == 2;
    }
};
