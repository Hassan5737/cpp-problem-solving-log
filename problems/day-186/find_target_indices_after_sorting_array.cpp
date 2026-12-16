/*
==================================================
Problem: Find Target Indices After Sorting Array

Platform: LeetCode
Problem Number: 2089

Difficulty: Easy

Topics:
- Array
- Binary Search
- Sorting

Approach:
- Sort the input array in ascending order.
- Iterate through the sorted array.
- If an element equals the target, add its index to the result.
- Return all matching indices.

Time Complexity:
O(n log n), due to sorting.

Space Complexity:
O(1) auxiliary space, excluding the output array.

Date:
2026-12-16
==================================================
*/

#include<vector>
using namespace std;

class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());

        vector<int> result;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == target) {
                result.push_back(i);
            }
        }

        return result;
    }
};