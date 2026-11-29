/*
==================================================
Problem: Kids With the Greatest Number of Candies

Platform: LeetCode
Problem Number: 1431

Difficulty: Easy

Topics:
- Array

Approach:
- Find the maximum number of candies among all kids.
- Iterate through the array.
- For each kid, check if adding extraCandies makes their total greater than or equal to the maximum.
- Store the result of each comparison in a boolean vector.
- Return the result vector.

Time Complexity:
O(n)

Space Complexity:
O(n)

Date:
2026-11-29
==================================================
*/
#include <vector>
using namespace std;

class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int maxCandies = *max_element(candies.begin(), candies.end());

        vector<bool> result;

        for (int candy : candies) {
            result.push_back(candy + extraCandies >= maxCandies);
        }

        return result;
    }
};