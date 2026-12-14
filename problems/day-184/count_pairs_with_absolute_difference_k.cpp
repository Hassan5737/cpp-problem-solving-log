/*
==================================================
Problem: Count Number of Pairs With Absolute Difference K

Platform: LeetCode
Problem Number: 2006

Difficulty: Easy

Topics:
- Array
- Hash Table
- Counting

Approach:
- Iterate through every possible pair of elements.
- Start the second loop from i + 1 to avoid duplicate pairs.
- Calculate the absolute difference between the two elements.
- If the difference equals k, increment the pair count.
- Return the total number of valid pairs.

Time Complexity:
O(n^2)

Space Complexity:
O(1)

Date:
2026-12-14
==================================================
*/

#include<vector>
using namespace std;

class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        int count = 0;

        for (int i = 0; i < nums.size(); i++) {
            for (int j = i + 1; j < nums.size(); j++) {
                if (abs(nums[i] - nums[j]) == k) {
                    count++;
                }
            }
        }

        return count;
    }
};