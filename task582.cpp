/*
You are given a phone number as a string number. number consists of digits, spaces ' ', and/or dashes '-'.

You would like to reformat the phone number in a certain manner. Firstly, remove all spaces and dashes. Then, group the digits from left to right into blocks of length 3 until there are 4 or fewer digits. The final digits are then grouped as follows:

    - 2 digits: A single block of length 2.
    - 3 digits: A single block of length 3.
    - 4 digits: Two blocks of length 2 each.

The blocks are then joined by dashes. Notice that the reformatting process should never produce any blocks of length 1 and produce at most two blocks of length 2.

Return the phone number after formatting.
*/

class Solution {
public:
    string reformatNumber(string number) {
        string newNumber = "";
        for (int i = 0; i < number.length(); ++i) {
            if (isdigit((unsigned char)number[i])) {
                newNumber += number[i];
            }
        }

        string result = "";

        for (int i = 0; i < newNumber.length();) {
            int left = newNumber.length() - i;
            if (left > 4) {
                for (int j = 0; j < 3; ++j) {
                    result += newNumber[i + j];
                }
                i += 3;
            } else {
                if (left == 4) {
                    for (int j = 0; j < 2; ++j) {
                        result += newNumber[i + j];
                    }

                    result += '-';

                    for (int j = 0; j < 2; ++j) {
                        result += newNumber[i + j + 2];
                    }
                } else if (left == 3) {
                    for (int j = 0; j < 3; ++j) {
                        result += newNumber[i + j];
                    }
                } else if (left == 2) {
                    for (int j = 0; j < 2; ++j) {
                        result += newNumber[i + j];
                    }    
                }
                break;
            } 
            result += '-';
        }

        return result;
    }
};
