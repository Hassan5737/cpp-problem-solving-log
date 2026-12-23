/*
==================================================
Problem: Find Closest Number to Zero

Platform: LeetCode
Problem Number: 2239

Difficulty: Easy

Topics:
- Array

Approach:
- Initialize the closest number with the first array element.
- Iterate through all elements in the array.
- Compare the absolute value of each number with the current closest number.
- Update the closest number if a smaller absolute value is found.
- If two numbers have the same absolute value, choose the larger number.
- Return the closest number to zero.

Time Complexity:
O(n)

Space Complexity:
O(1)

Date:
2026-12-23
==================================================
*/

#include<vector>
using namespace std;

class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int closest = nums[0];

        for (int num : nums) {
            if (abs(num) < abs(closest) ||
                (abs(num) == abs(closest) && num > closest)) {
                closest = num;
            }
        }

        return closest;
    }
};