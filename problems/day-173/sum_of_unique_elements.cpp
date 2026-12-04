/*
==================================================
Problem: Sum of Unique Elements

Platform: LeetCode
Problem Number: 1748

Difficulty: Easy

Topics:
- Array
- Hash Table
- Counting

Approach:
- Use an unordered_map to count the frequency of each number.
- Iterate through the frequency map.
- Add the numbers that appear exactly once to the total sum.
- Return the total sum.

Time Complexity:
O(n)

Space Complexity:
O(n)

Date:
2026-12-03
==================================================
*/

#include<iostream>
#include<vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        unordered_map<int, int> frequency;

        for (int num : nums) {
            frequency[num]++;
        }

        int sum = 0;

        for (const auto& entry : frequency) {
            if (entry.second == 1) {
                sum += entry.first;
            }
        }

        return sum;
    }
};