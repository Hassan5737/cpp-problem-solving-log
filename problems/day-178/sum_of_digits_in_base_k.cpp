/*
==================================================
Problem: Sum of Digits in Base K

Platform: LeetCode
Problem Number: 1837

Difficulty: Easy

Topics:
- Math

Approach:
- Convert the number into base k using division and modulo.
- Extract each digit using n % k.
- Add each extracted digit to the sum.
- Divide n by k to process the next digit.
- Continue until n becomes zero.
- Return the total sum.

Time Complexity:
O(log_k(n))

Space Complexity:
O(1)

Date:
2026-12-08
==================================================
*/

class Solution {
public:
    int sumBase(int n, int k) {
        int sum = 0;

        while (n > 0) {
            sum += n % k;
            n /= k;
        }

        return sum;
    }
};