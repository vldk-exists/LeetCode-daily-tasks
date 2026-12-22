/*
You are given an integer array nums of even length. You have to split the array into two parts nums1 and nums2 such that:

    - nums1.length == nums2.length == nums.length / 2.
    - nums1 should contain distinct elements.
    - nums2 should also contain distinct elements.

Return true if it is possible to split the array, and false otherwise.
*/

class Solution {
public:
    bool isPossibleToSplit(vector<int>& nums) {
        int a[100] = {0};

        for (int i = 0; i < nums.size(); ++i) {
            ++a[nums[i]-1];
        }

        int b = 0;

        for (int i = 0; i < 100; ++i) {
            if (a[i] > 0 && a[i] == 1) ++b; 
            else if (a[i] > 2) return false;
        }

        if (b % 2 != 0) return false;

        return true;
    }
};
