/*
==================================================
Problem: Minimum Time to Type Word Using Special Typewriter

Platform: LeetCode
Problem Number: 1974

Difficulty: Easy

Topics:
- String
- Greedy

Approach:
- Start at position 0, representing the letter 'a'.
- Convert each character into its position in the alphabet.
- Calculate the direct distance between the current and target positions.
- Choose the shorter distance between clockwise and counterclockwise movement.
- Add one second for typing each character.
- Update the current position after typing each character.

Time Complexity:
O(n)

Space Complexity:
O(1)

Date:
2026-12-13
==================================================
*/

#include<iostream>
#include<vector>
#include<string>
using namespace std;

class Solution {
public:
    int minTimeToType(string word) {
        int totalTime = 0;
        int current = 0; // Start at 'a'

        for (char ch : word) {
            int target = ch - 'a';
            int distance = abs(target - current);

            totalTime += min(distance, 26 - distance) + 1;
            current = target;
        }

        return totalTime;
    }
};