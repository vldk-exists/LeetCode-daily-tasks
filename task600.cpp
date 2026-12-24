/*

				/600 day anniversary!/
   
You are given a 0-indexed two-dimensional integer array nums.

Return the largest prime number that lies on at least one of the diagonals of nums. In case, no prime is present on any of the diagonals, return 0.

Note tha
    - An integer is prime if it is greater than 1 and has no positive integer divisors other than 1 and itself.
    - An integer val is on one of the diagonals of nums if there exists an integer i for which nums[i][i] = val or an i for which nums[i][nums.length - i - 1] = val.

[1] [2] [3]
[4] [5] [6]
[7] [8] [9]

In the above diagram, one diagonal is [1,5,9] and another diagonal is [3,5,7].
*/

class Solution {
public:
    int diagonalPrime(vector<vector<int>>& nums) {
        unordered_set<int> prime;
        
        int n = 0;

        for (int i = 0; i < nums.size(); ++i) {
            n = max(n, nums[i][i]);
        }

        for (int i = 0; i < nums.size(); ++i) {
            n = max(n, nums[i][nums.size()-i-1]);
        }

        int a[n];
        memset(a, 0, n*sizeof(int));
        int i = 2;

        while (i <= n) {
            if (a[i-1]) {
                ++i;
                continue;
            }

            prime.insert(i);

            int j = 2;
            
            while (i * j <= n) {
                a[i*j-1] = 1;

                ++j;
            }

            ++i;
        }   

        int LargestPrimeNumber = 0;

        for (int i = 0; i < nums.size(); ++i) {
            if (prime.find(nums[i][i]) != prime.end()) {
                LargestPrimeNumber = max(nums[i][i], LargestPrimeNumber);
            }
        }

        for (int i = 0; i < nums.size(); ++i) {
            if (prime.find(nums[i][nums.size()-i-1]) != prime.end()) {
                LargestPrimeNumber = max(nums[i][nums.size()-i-1], LargestPrimeNumber);
            }
        }

        return LargestPrimeNumber;
    }
};
