/*
You are given a 0-indexed array mountain. Your task is to find all the peaks in the mountain array.

Return an array that consists of indices of peaks in the given array in any order.

Notes:

    - A peak is defined as an element that is strictly greater than its neighboring elements.
    - The first and last elements of the array are not a peak.

*/

class Solution {
public:
    vector<int> findPeaks(vector<int>& m) {
        vector<int> result;

        for (int i = 1; i < m.size()-1; ++i) {
            if (m[i-1] < m[i] && m[i+1] < m[i])
                result.push_back(i);
        }

        return result;
    }
};
