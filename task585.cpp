/*
The array-form of an integer num is an array representing its digits in left to right order.

    - For example, for num = 1321, the array form is [1,3,2,1].

Given num, the array-form of an integer, and an integer k, return the array-form of the integer num + k.
*/

class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k_int) {
        vector<int> k;

        while (k_int > 0) {
            k.push_back(k_int % 10);
            k_int /= 10;
        }

        // ......
        reverse(num.begin(), num.end());

        if (num.size() < k.size()) 
            swap(num, k);

        int overflow = 0;

        int n = min(k.size(), num.size());

        int i = 0;

        for (; i < n; ++i) {
            int s = num[i] + k[i] + overflow;

            overflow = s > 9;

            num[i] = s % 10;
        }

        if (overflow) {
            while (overflow && i < num.size()) {
                int s = num[i] + overflow;

                overflow = s > 9;

                num[i] = s % 10;

                ++i;
            } 
            if (overflow)
                num.push_back(1);
        }
        
        reverse(num.begin(), num.end());

        return num;
    }
};
