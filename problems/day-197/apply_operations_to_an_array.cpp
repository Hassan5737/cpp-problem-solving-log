/*
==================================================
Problem: Apply Operations to an Array

Platform: LeetCode
Problem Number: 2460

Difficulty: Easy

Topics:
- Array
- Two Pointers
- Simulation

Approach:
- Iterate through adjacent elements.
- If two adjacent elements are equal, double the first and set the second to zero.
- Use a write pointer to move all non-zero elements to the beginning.
- Fill the remaining positions with zeros.
- Return the modified array.

Time Complexity:
O(n)

Space Complexity:
O(1)

Date:
2026-12-27
==================================================
*/

#include <vector>

using namespace std;

class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        int n = nums.size();

        // Apply operations on adjacent equal elements.
        for (int i = 0; i < n - 1; ++i) {
            if (nums[i] == nums[i + 1]) {
                nums[i] *= 2;
                nums[i + 1] = 0;
            }
        }

        // Move all non-zero elements to the beginning.
        int write = 0;

        for (int i = 0; i < n; ++i) {
            if (nums[i] != 0) {
                nums[write++] = nums[i];
            }
        }

        // Fill the remaining positions with zeros.
        while (write < n) {
            nums[write++] = 0;
        }

        return nums;
    }
};