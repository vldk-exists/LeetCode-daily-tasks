/*
Given a string s, return true if s is a good string, or false otherwise.

A string s is good if all the characters that appear in s have the same number of occurrences (i.e., the same frequency).
*/

class Solution {
public:
    bool areOccurrencesEqual(string s) {
        int a[26] = {0};

        for (const int& i: s) {
            ++a[i-'a'];
        }
        
        int b = 0; 
        for (int i = 0; i < 26; ++i) {
            if (a[i] > 0) {
                if (b == 0) {
                    b = a[i];
                } else {
                    if (a[i] != b)
                        return false;
                }
            }
        }

        return true;
    }
};
