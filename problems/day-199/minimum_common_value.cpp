/*
==================================================
Problem: Minimum Common Value

Platform: LeetCode
Problem Number: 2540

Difficulty: Easy

Topics:
- Array
- Two Pointers
- Binary Search

Approach:
- Initialize two pointers at the beginning of both arrays.
- Compare the elements at the current positions.
- If they are equal, return the common value.
- If the first element is smaller, move the first pointer forward.
- Otherwise, move the second pointer forward.
- Return -1 if no common value exists.

Time Complexity:
O(n + m)

Space Complexity:
O(1)

Date:
2026-12-29
==================================================
*/

#include <vector>

using namespace std;

class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        int i = 0;
        int j = 0;

        while (i < nums1.size() && j < nums2.size()) {
            if (nums1[i] == nums2[j]) {
                return nums1[i];
            }

            if (nums1[i] < nums2[j]) {
                ++i;
            } else {
                ++j;
            }
        }

        return -1;
    }
};