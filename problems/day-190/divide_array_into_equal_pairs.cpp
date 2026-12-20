/*
==================================================
Problem: Divide Array Into Equal Pairs

Platform: LeetCode
Problem Number: 2206

Difficulty: Easy

Topics:
- Array
- Hash Table
- Counting
- Bit Manipulation
- Sorting

Approach:
- Use an unordered_map to count the frequency of each number.
- Iterate through the frequency map.
- If any number appears an odd number of times, return false.
- Return true if all frequencies are even.

Time Complexity:
O(n) on average.

Space Complexity:
O(n), for storing the frequency map.

Date:
2026-12-20
==================================================
*/

#include<vector>
using namespace std;

class Solution {
public:
    bool divideArray(vector<int>& nums) {
        unordered_map<int, int> frequency;

        for (int num : nums) {
            frequency[num]++;
        }

        for (const auto& entry : frequency) {
            if (entry.second % 2 != 0) {
                return false;
            }
        }

        return true;
    }
};