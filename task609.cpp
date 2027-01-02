/*
The count-and-say sequence is a sequence of digit strings defined by the recursive formula:

    - countAndSay(1) = "1"
    - countAndSay(n) is the run-length encoding of countAndSay(n - 1).

Run-length encoding (RLE) is a string compression method that works by replacing each maximal group of consecutive identical characters with the concatenation of the length of the group followed by the character itself. For example, to compress the string "3322251" we replace "33" with "23", replace "222" with "32", replace "5" with "15", and replace "1" with "11". Thus the compressed string becomes "23321511".

Given a positive integer n, return the nth element of the count-and-say sequence.
*/

class Solution {
public:
    string func(const string& x) {
        string result = "";

        char presentDigit = ' ';
        int count = 0;

        for (const char& i: x) {
            if (presentDigit == ' ') {
                presentDigit = i;
                count = 1;
                continue;
            } else {
                if (i == presentDigit) {
                    ++count;
                } else {
                    result += to_string(count) + presentDigit;
                    presentDigit = i;
                    count = 1;
                }
            }
        }

        result += to_string(count) + presentDigit;

        return result;
    }

    string countAndSay(int n) {
        string result = "1";
        for (int i = 2; i <= n; ++i) {
            result = func(result);
        }

        return result;
    }
};
