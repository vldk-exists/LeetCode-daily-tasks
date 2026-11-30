/*
You are given an array of positive integers nums.

Alice and Bob are playing a game. In the game, Alice can choose either all single-digit numbers or all double-digit numbers from nums, and the rest of the numbers are given to Bob. Alice wins if the sum of her numbers is strictly greater than the sum of Bob's numbers.

Return true if Alice can win this game, otherwise, return false.
*/

#define SINGLE_DIGIT (nums[i] > -1 && nums[i] < 10)
#define DOUBLE_DIGIT (nums[i] > 9 && nums[i] < 100)
#define TRIPLE_DIGIT (nums[i] > 99 && nums[i] < 1000)

class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        bool a = false; 
        {
            int sumA = 0;
            int sumB = 0;

            for (int i = 0; i < nums.size(); ++i) {
                if (SINGLE_DIGIT) {
                    sumA += nums[i];
                } else if (DOUBLE_DIGIT || TRIPLE_DIGIT) {
                    sumB += nums[i];
                }
            }

            a = sumA > sumB;
        }

        bool b = false;
        {
            int sumA = 0;
            int sumB = 0;

            for (int i = 0; i < nums.size(); ++i) {
                if (DOUBLE_DIGIT) {
                    sumA += nums[i];
                } else if (SINGLE_DIGIT || TRIPLE_DIGIT) {
                    sumB += nums[i];
                }
            }

            b = sumA > sumB;
        }

        return a || b;
    }
};
