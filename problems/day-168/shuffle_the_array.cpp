/*
==================================================
Problem: Shuffle the Array

Platform: LeetCode
Problem Number: 1470

Difficulty: Easy

Topics:
- Array

Approach:
- Create a result array to store the shuffled elements.
- Iterate from 0 to n - 1.
- Place nums[i] at the even index (2 * i).
- Place nums[i + n] at the odd index (2 * i + 1).
- Return the result array.

Time Complexity:
O(n)

Space Complexity:
O(n)

Date:
2026-11-28
==================================================
*/

class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> result(2 * n);

        for (int i = 0; i < n; i++) {
            result[2 * i] = nums[i];
            result[2 * i + 1] = nums[i + n];
        }

        return result;
    }
};