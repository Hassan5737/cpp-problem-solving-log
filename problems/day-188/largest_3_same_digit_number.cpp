/*
==================================================
Problem: Largest 3-Same-Digit Number in String

Platform: LeetCode
Problem Number: 2264

Difficulty: Easy

Topics:
- String

Approach:
- Iterate through the entire string.
- Check every group of three consecutive characters.
- If all three characters are identical, compare the group with the current largest result.
- Update the result if the current group is larger.
- Return the largest valid group, or an empty string if none exists.

Time Complexity:
O(n)

Space Complexity:
O(1), excluding the returned string.

Date:
2026-12-18
==================================================
*/
#include<string>
using namespace std;

class Solution {
public:
    string largestGoodInteger(string num) {
        string result = "";

        for (int i = 0; i <= num.size() - 3; i++) {
            if (num[i] == num[i + 1] && num[i] == num[i + 2]) {
                string current(3, num[i]);

                if (current > result) {
                    result = current;
                }
            }
        }

        return result;
    }
};