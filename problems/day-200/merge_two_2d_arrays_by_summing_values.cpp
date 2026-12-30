/*
==================================================
Problem: Merge Two 2D Arrays by Summing Values

Platform: LeetCode
Problem Number: 2570

Difficulty: Easy

Topics:
- Array
- Two Pointers
- Simulation

Approach:
- Initialize two pointers at the beginning of both arrays.
- Compare the IDs of the current elements.
- If the IDs are equal, sum their values and add the result.
- If the first ID is smaller, add its element and move the first pointer.
- Otherwise, add the second element and move the second pointer.
- Append any remaining elements from either array.
- Return the merged array.

Time Complexity:
O(n + m)

Space Complexity:
O(n + m)

Date:
2026-12-30
==================================================
*/

#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1,
                                    vector<vector<int>>& nums2) {
        vector<vector<int>> result;

        int i = 0;
        int j = 0;

        while (i < nums1.size() && j < nums2.size()) {
            if (nums1[i][0] == nums2[j][0]) {
                result.push_back({
                    nums1[i][0],
                    nums1[i][1] + nums2[j][1]
                });

                ++i;
                ++j;
            }
            else if (nums1[i][0] < nums2[j][0]) {
                result.push_back(nums1[i]);
                ++i;
            }
            else {
                result.push_back(nums2[j]);
                ++j;
            }
        }

        while (i < nums1.size()) {
            result.push_back(nums1[i]);
            ++i;
        }

        while (j < nums2.size()) {
            result.push_back(nums2[j]);
            ++j;
        }

        return result;
    }
};