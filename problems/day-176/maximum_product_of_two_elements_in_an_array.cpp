/*
==================================================
Problem: Maximum Product of Two Elements in an Array

Platform: LeetCode
Problem Number: 1464

Difficulty: Easy

Topics:
- Array
- Sorting
- Greedy

Approach:
- Initialize the two largest values.
- Iterate through the array to find the largest and second-largest elements.
- Calculate the product after subtracting one from each value.
- Return the maximum product.

Time Complexity:
O(n)

Space Complexity:
O(1)

Date:
2026-12-06
==================================================
*/

#include<vector>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int largest = 0;
        int secondLargest = 0;

        for (int num : nums) {
            if (num > largest) {
                secondLargest = largest;
                largest = num;
            } else if (num > secondLargest) {
                secondLargest = num;
            }
        }

        return (largest - 1) * (secondLargest - 1);
    }
};