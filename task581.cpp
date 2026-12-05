/*
Given an array points where points[i] = [xi, yi] represents a point on the X-Y plane, return true if these points are a boomerang.

A boomerang is a set of three points that are all distinct and not in a straight line.
*/

class Solution {
public:
    bool isBoomerang(vector<vector<int>>& p) {
        if (p[0] == p[1] || p[1] == p[2] || p[0] == p[2]) 
            return false;
        
        int x = p[0][0] - p[1][0];
        int y = p[0][1] - p[1][1];

        int c_x = p[2][0] - p[1][0];
        int c_y = p[2][1] - p[1][1];

        return c_x*y != c_y*x;
    }
};
