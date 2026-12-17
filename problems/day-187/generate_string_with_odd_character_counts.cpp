/*
==================================================
Problem: Generate a String With Characters That Have Odd Counts

Platform: LeetCode
Problem Number: 1374

Difficulty: Easy

Topics:
- String

Approach:
- Create a string of length n filled with the character 'a'.
- If n is odd, all occurrences of 'a' have an odd count.
- If n is even, replace the last character with 'b'.
- This makes the counts of both characters odd.

Time Complexity:
O(n), for initializing the string.

Space Complexity:
O(n), for the resulting string.

Date:
2026-12-17
==================================================
*/

#include<string>
using namespace std;

class Solution {
public:
    string generateTheString(int n) {
        string result(n, 'a');

        if (n % 2 == 0) {
            result[n - 1] = 'b';
        }

        return result;
    }
};