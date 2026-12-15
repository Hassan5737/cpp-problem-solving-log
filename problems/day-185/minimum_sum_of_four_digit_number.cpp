/*
==================================================
Problem: Minimum Sum of Four Digit Number After Splitting Digits

Platform: LeetCode
Problem Number: 2160

Difficulty: Easy

Topics:
- Math
- Sorting
- Greedy

Approach:
- Extract the four digits from the input number.
- Sort the digits in ascending order.
- Use the two smallest digits as the tens digits.
- Use the two largest digits as the ones digits.
- Construct two two-digit numbers and return their sum.

Time Complexity:
O(1), since the number always contains exactly four digits.

Space Complexity:
O(1), since the digit array always contains exactly four elements.

Date:
2026-12-15
==================================================
*/

#include<vector>
using namespace std;

class Solution {
public:
    int minimumSum(int num) {
        vector<int> digits;

        while (num > 0) {
            digits.push_back(num % 10);
            num /= 10;
        }

        sort(digits.begin(), digits.end());

        int first = digits[0] * 10 + digits[2];
        int second = digits[1] * 10 + digits[3];

        return first + second;
    }
};