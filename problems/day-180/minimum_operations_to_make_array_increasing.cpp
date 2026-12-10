/*
==================================================
Problem: Minimum Operations to Make the Array Increasing

Platform: LeetCode
Problem Number: 1827

Difficulty: Easy

Topics:
- Array
- Greedy

Approach:
- Start from the second element and compare it with the previous element.
- If the current element is not greater, increase it to previous + 1.
- Add the required increment to the total operations.
- Continue until the array becomes strictly increasing.

Time Complexity:
O(n)

Space Complexity:
O(1)

Date:
2026-12-10
==================================================
*/

#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int minOperations(vector<int>& nums) {
        int operations = 0;

        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] <= nums[i - 1]) {
                int target = nums[i - 1] + 1;
                operations += target - nums[i];
                nums[i] = target;
            }
        }

        return operations;
    }
};