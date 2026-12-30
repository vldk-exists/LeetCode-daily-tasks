/*
You are given two valid times startTime and endTime, each represented as a string in the format "HH:MM:SS".

Return the number of seconds that have elapsed from startTime to endTime.
*/

class Solution {
public:
    int toSeconds(const string& time) {
        int hours = (time[0] - '0') * 10 + (time[1] - '0');
        int minutes = (time[3] - '0') * 10 + (time[4] - '0');
        int seconds = (time[6] - '0') * 10 + (time[7] - '0');

        return 3600 * hours + minutes * 60 + seconds;
    }

    int secondsBetweenTimes(string s, string e) {
        int a = toSeconds(s);
        int b = toSeconds(e);

        return b - a;
    }
};
