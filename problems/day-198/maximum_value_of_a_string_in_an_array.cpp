/*
==================================================
Problem: Maximum Value of a String in an Array

Platform: LeetCode
Problem Number: 2496

Difficulty: Easy

Topics:
- Array
- String

Approach:
- Iterate through each string in the array.
- Check whether all characters are numeric digits.
- If the string is numeric, convert it to an integer.
- Otherwise, use the string's length as its value.
- Keep track of the maximum value.
- Return the maximum value.

Time Complexity:
O(n * m)

Space Complexity:
O(1)

Date:
2026-12-28
==================================================
*/

#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    int maximumValue(vector<string>& strs) {
        int maxValue = 0;

        for (const string& str : strs) {
            bool isNumeric = true;

            for (char ch : str) {
                if (ch < '0' || ch > '9') {
                    isNumeric = false;
                    break;
                }
            }

            int currentValue = isNumeric
                ? stoi(str)
                : static_cast<int>(str.length());

            maxValue = max(maxValue, currentValue);
        }

        return maxValue;
    }
};