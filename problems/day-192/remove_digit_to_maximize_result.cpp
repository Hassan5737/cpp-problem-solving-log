/*
==================================================
Problem: Remove Digit From Number to Maximize Result

Platform: LeetCode
Problem Number: 2259

Difficulty: Easy

Topics:
- String
- Greedy

Approach:
- Iterate through the number string.
- Consider removing each occurrence of the given digit.
- Construct a candidate string after each removal.
- Compare each candidate with the current largest result.
- Return the largest candidate.

Time Complexity:
O(n^2), due to creating and comparing candidate strings.

Space Complexity:
O(n), for storing candidate and result strings.

Date:
2026-12-22
==================================================
*/

#include<string>
using namespace std;

class Solution {
public:
    string removeDigit(string number, char digit) {
        string result = "";

        for (int i = 0; i < number.size(); i++) {
            if (number[i] == digit) {
                string candidate = number.substr(0, i) + number.substr(i + 1);

                if (candidate > result) {
                    result = candidate;
                }
            }
        }

        return result;
    }
};