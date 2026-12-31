/*
==================================================
Problem: Find the Longest Balanced Substring of a Binary String

Platform: LeetCode
Problem Number: 2609

Difficulty: Easy

Topics:
- String
- Enumeration

Approach:
- Traverse the string from left to right.
- Count consecutive zeros followed by consecutive ones.
- Calculate the balanced substring length using twice the minimum count.
- Keep track of the maximum balanced substring length.
- Return the maximum length.

Time Complexity:
O(n)

Space Complexity:
O(1)

Date:
2026-12-31
==================================================
*/

#include <algorithm>
#include <string>

using namespace std;

class Solution {
public:
    int findTheLongestBalancedSubstring(string s) {
        int maxLength = 0;
        int n = s.length();

        int i = 0;

        while (i < n) {
            int zeros = 0;
            int ones = 0;

            while (i < n && s[i] == '0') {
                ++zeros;
                ++i;
            }

            while (i < n && s[i] == '1') {
                ++ones;
                ++i;
            }

            maxLength = max(maxLength, 2 * min(zeros, ones));
        }

        return maxLength;
    }
};