/*
==================================================
Problem: Decompress Run-Length Encoded List

Platform: LeetCode
Problem Number: 1313

Difficulty: Easy

Topics:
- Array

Approach:
- Iterate through the input array two elements at a time.
- Treat the first element as the frequency and the second as the value.
- Append the value to the result array according to its frequency.
- Return the decompressed array.

Time Complexity:
O(n + m), where n is the input size and m is the output size.

Space Complexity:
O(m), for the result array.

Date:
2026-12-12
==================================================
*/

#include<iostream>
#include<vector>
using namespace std;


class Solution {
public:
    vector<int> decompressRLElist(vector<int>& nums) {
        vector<int> result;

        for (int i = 0; i < nums.size(); i += 2) {
            int frequency = nums[i];
            int value = nums[i + 1];

            for (int j = 0; j < frequency; j++) {
                result.push_back(value);
            }
        }

        return result;
    }
};