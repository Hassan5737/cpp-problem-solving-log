/*
==================================================
Problem: Richest Customer Wealth

Platform: LeetCode
Problem Number: 1672

Difficulty: Easy

Topics:
- Array
- Matrix

Approach:
- Initialize maxWealth to store the highest total wealth.
- Iterate through each customer's accounts.
- Calculate the total wealth by summing all bank balances.
- Update maxWealth if the current customer's wealth is greater.
- Return maxWealth.

Time Complexity:
O(m * n)

Space Complexity:
O(1)

Date:
2026-12-02
==================================================
*/

class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxWealth = 0;

        for (const auto& customer : accounts) {
            int totalWealth = 0;

            for (int balance : customer) {
                totalWealth += balance;
            }

            maxWealth = max(maxWealth, totalWealth);
        }

        return maxWealth;
    }
};