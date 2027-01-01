/*
==================================================
Problem: Ugly Number

Platform: LeetCode
Problem Number: 263

Difficulty: Easy

Topics:
- Math
- Number Theory

Approach:
- Check if n is positive.
- Iterate through the allowed prime factors: 2, 3, and 5.
- Repeatedly divide n by each factor while it is divisible.
- Check if the remaining value is equal to 1.
- Return true if it is 1, otherwise return false.

Time Complexity:
O(log n)

Space Complexity:
O(1)

Date:
2027-01-01
==================================================
*/

class Solution {
public:
    bool isUgly(int n) {
        if (n <= 0) {
            return false;
        }

        int factors[] = {2, 3, 5};

        for (int factor : factors) {
            while (n % factor == 0) {
                n /= factor;
            }
        }

        return n == 1;
    }
};