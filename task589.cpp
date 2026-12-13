/*
Given the array nums consisting of 2n elements in the form [x1,x2,...,xn,y1,y2,...,yn].

Return the array in the form [x1,y1,x2,y2,...,xn,yn].
*/

class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        for (int i = 0; i < n; ++i) {
            int x = nums[i];
            int y = nums[i+n];

            nums[i] = 10000 * y + x;
        }

        for (int i = 2*n-2, j = n-1; i > 0; i -= 2, --j) {
            nums[i] = nums[j];
        }

        for (int i = 0; i < 2*n; i += 2) {
            int y = nums[i] / 10000;
            int x = nums[i] % 10000;

            nums[i] = x;
            nums[i + 1] = y;
        }

        return nums;
    }
};
