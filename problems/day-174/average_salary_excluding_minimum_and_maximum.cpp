/*
==================================================
Problem: Average Salary Excluding the Minimum and Maximum Salary

Platform: LeetCode
Problem Number: 1491

Difficulty: Easy

Topics:
- Array
- Sorting

Approach:
- Initialize the total sum, minimum salary, and maximum salary.
- Iterate through the salary array to calculate the sum and find the minimum and maximum values.
- Subtract the minimum and maximum salaries from the total sum.
- Divide the remaining sum by the number of salaries excluding the minimum and maximum.
- Return the average as a double.

Time Complexity:
O(n)

Space Complexity:
O(1)

Date:
2026-12-04
==================================================
*/
#include<iostream>
#include<vector>
#include <unordered_map>
using namespace std;


class Solution {
public:
    double average(vector<int>& salary) {
        int sum = 0;
        int minSalary = INT_MAX;
        int maxSalary = INT_MIN;

        for (int currentSalary : salary) {
            sum += currentSalary;
            minSalary = min(minSalary, currentSalary);
            maxSalary = max(maxSalary, currentSalary);
        }

        return static_cast<double>(sum - minSalary - maxSalary)
               / (salary.size() - 2);
    }
};