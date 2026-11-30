/*
==================================================
Problem: Destination City

Platform: LeetCode
Problem Number: 1436

Difficulty: Easy

Topics:
- Array
- Hash Table
- String

Approach:
- Store all departure cities in an unordered_set.
- Iterate through all paths.
- Find the destination city that does not exist in the departure cities set.
- Return that city.

Time Complexity:
O(n)

Space Complexity:
O(n)

Date:
2026-11-30
==================================================
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        unordered_set<string> departureCities;

        for (const auto& path : paths) {
            departureCities.insert(path[0]);
        }

        for (const auto& path : paths) {
            if (departureCities.find(path[1]) == departureCities.end()) {
                return path[1];
            }
        }

        return "";
    }
};