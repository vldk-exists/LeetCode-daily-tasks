/*
Given three integer arrays nums1, nums2, and nums3, return a distinct array containing all the values that are present in at least two out of the three arrays. You may return the values in any order. 
*/

class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        int a[101] = {0};

        for (int i = 0; i < nums1.size(); ++i) {
            a[nums1[i]] |= 1;
        }

        for (int i = 0; i < nums2.size(); ++i) {
            a[nums2[i]] |= 2;
        }

        for (int i = 0; i < nums3.size(); ++i) {
            a[nums3[i]] |= 4;
        }

        vector<int> result;

        for (int i = 0; i < 101; ++i) {
            if (a[i] == 3 || a[i] == 5 || a[i] == 6 || a[i] == 7)
                result.push_back(i);
        }

        return result;
    }
};
