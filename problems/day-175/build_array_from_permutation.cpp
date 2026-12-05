/*
==================================================
Problem: Build Array from Permutation

Platform: LeetCode
Problem Number: 1920

Difficulty: Easy

Topics:
- Array

Approach:
- Create a result vector with the same size as nums.
- Iterate through the original array.
- For each index i, assign nums[nums[i]] to result[i].
- Return the result vector.

Time Complexity:
O(n)

Space Complexity:
O(n)

Date:
2026-12-05
==================================================
*/
#include<vector>
using namespace std;

class Solution {
public:
    vector<int> buildArray(vector<int>& nums) {
        vector<int> result(nums.size());

        for (int i = 0; i < nums.size(); i++) {
            result[i] = nums[nums[i]];
        }

        return result;
    }
};