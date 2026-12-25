/*
==================================================
Problem: First Letter to Appear Twice

Platform: LeetCode
Problem Number: 2351

Difficulty: Easy

Topics:
- String
- Hash Table
- Set

Approach:
- Use an unordered_set to track previously encountered characters.
- Iterate through the string from left to right.
- If a character already exists in the set, return it.
- Otherwise, insert the character into the set.

Time Complexity:
O(n)

Space Complexity:
O(1)

Date:
2026-12-25
==================================================
*/

#include <string>
#include <unordered_set>

using namespace std;

class Solution {
public:
    char repeatedCharacter(string s) {
        unordered_set<char> seen;

        for (char ch : s) {
            if (seen.count(ch)) {
                return ch;
            }

            seen.insert(ch);
        }

        return '\0';
    }
};