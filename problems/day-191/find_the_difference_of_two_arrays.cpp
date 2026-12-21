/*
==================================================
Problem: Find the Difference of Two Arrays

Platform: LeetCode
Problem Number: 2215

Difficulty: Easy

Topics:
- Array
- Hash Table

Approach:
- Create two unordered_sets to store unique elements from both arrays.
- Iterate through the first set and find elements that do not exist in the second set.
- Iterate through the second set and find elements that do not exist in the first set.
- Store the unique differences in two separate vectors.
- Return both vectors as the result.

Time Complexity:
O(n + m) on average.

Space Complexity:
O(n + m), for storing the sets and result.

Date:
2026-12-21
==================================================
*/

#include<vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> set1(nums1.begin(), nums1.end());
        unordered_set<int> set2(nums2.begin(), nums2.end());

        vector<int> first;
        vector<int> second;

        for (int num : set1) {
            if (set2.find(num) == set2.end()) {
                first.push_back(num);
            }
        }

        for (int num : set2) {
            if (set1.find(num) == set1.end()) {
                second.push_back(num);
            }
        }

        return {first, second};
    }
};