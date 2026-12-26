/*
==================================================
Problem: Number of Common Factors

Platform: LeetCode
Problem Number: 2427

Difficulty: Easy

Topics:
- Math
- Enumeration

Approach:
- Iterate from 1 to the minimum of a and b.
- Check if each number divides both a and b without a remainder.
- Increment the counter for every common factor.
- Return the total number of common factors.

Time Complexity:
O(min(a, b))

Space Complexity:
O(1)

Date:
2026-12-26
==================================================
*/

class Solution {
public:
    int commonFactors(int a, int b) {
        int count = 0;

        for (int i = 1; i <= min(a, b); ++i) {
            if (a % i == 0 && b % i == 0) {
                ++count;
            }
        }

        return count;
    }
};