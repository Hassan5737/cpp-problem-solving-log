/*
==================================================
Problem: How Many Numbers Are Smaller Than the Current Number

Platform: LeetCode
Problem Number: 1365

Difficulty: Easy

Topics:
- Array
- Sorting
- Counting

Approach:
- Create a result vector to store the number of smaller elements.
- For each element, iterate through the array.
- Count how many elements are strictly smaller than the current element.
- Store the count in the result vector.
- Return the result vector.

Time Complexity:
O(n^2)

Space Complexity:
O(n)

Date:
2026-12-01
==================================================
*/
#include<iostream>
using namespace std;

class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> result;

        for (int i = 0; i < nums.size(); i++) {
            int count = 0;

            for (int j = 0; j < nums.size(); j++) {
                if (nums[j] < nums[i]) {
                    count++;
                }
            }

            result.push_back(count);
        }

        return result;
    }
};