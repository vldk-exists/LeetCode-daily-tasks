/*
Given two strings s and goal, return true if you can swap two letters in s so the result is equal to goal, otherwise, return false.

Swapping letters is defined as taking two indices i and j (0-indexed) such that i != j and swapping the characters at s[i] and s[j].

    - For example, swapping at indices 0 and 2 in "abcd" results in "cbad".

*/

class Solution {
public:
    bool buddyStrings(string s, string g) {
        int s_a[26] = {0};

        for (int i = 0; i < s.size(); ++i) {
            ++s_a[s[i]-'a'];
        }

        int g_a[26] = {0};

        for (int i = 0; i < g.size(); ++i) {
            ++g_a[g[i]-'a'];
        }

        for (int i = 0; i < 26; ++i) {
            if (s_a[i] != g_a[i]) return false;
        }

        int b = 0;

        for (int i = 0; i < s.size(); ++i) {
            if (s[i] != g[i]) ++b;
        }

        if (b == 2) return true;

        if (b == 0) {
            for (int i = 0; i < 26; ++i) {
                if (s_a[i] >= 2) return true;
            }
        }

        return false;
    }
};
