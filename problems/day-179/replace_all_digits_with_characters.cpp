/*
==================================================
Problem: Replace All Digits with Characters

Platform: LeetCode
Problem Number: 1844

Difficulty: Easy

Topics:
- String

Approach:
- Iterate through the string starting from index 1.
- For each digit, convert it into an integer.
- Shift the previous character by the digit's value.
- Replace the digit with the resulting character.
- Return the modified string.

Time Complexity:
O(n)

Space Complexity:
O(1)

Date:
2026-12-09
==================================================
*/

class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 1; i < s.size(); i += 2) {
            int shift = s[i] - '0';
            s[i] = s[i - 1] + shift;
        }

        return s;
    }
};