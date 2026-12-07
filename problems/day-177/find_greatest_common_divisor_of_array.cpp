/*
==================================================
Problem: Find Greatest Common Divisor of Array

Platform: LeetCode
Problem Number: 1979

Difficulty: Easy

Topics:
- Array
- Math
- Number Theory

Approach:
- Find the minimum and maximum elements in the array.
- Calculate the greatest common divisor of these two values.
- Return the GCD.

Time Complexity:
O(n + log(max(nums)))

Space Complexity:
O(1)

Date:
2026-12-07
==================================================
*/

#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;
class Solution {
public:
    int findGCD(vector<int>& nums) {
        int minNum = *min_element(nums.begin(), nums.end());
        int maxNum = *max_element(nums.begin(), nums.end());

        return gcd(minNum, maxNum);
    }
};