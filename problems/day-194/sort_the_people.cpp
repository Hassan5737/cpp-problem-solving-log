/*
==================================================
Problem: Sort the People

Platform: LeetCode
Problem Number: 2418

Difficulty: Easy

Topics:
- Array
- String
- Sorting

Approach:
- Create an array of indices representing the original positions.
- Sort the indices based on the corresponding heights in descending order.
- Build the result using the sorted indices to preserve the relationship between names and heights.

Time Complexity:
O(n log n)

Space Complexity:
O(n)

Date:
2026-12-24
==================================================
*/

#include <algorithm>
#include <numeric>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        vector<int> indices(names.size());
        iota(indices.begin(), indices.end(), 0);

        sort(indices.begin(), indices.end(), [&](int a, int b) {
            return heights[a] > heights[b];
        });

        vector<string> result;
        result.reserve(names.size());

        for (int index : indices) {
            result.push_back(names[index]);
        }

        return result;
    }
};