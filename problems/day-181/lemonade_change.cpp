/*
==================================================
Problem: Lemonade Change

Platform: LeetCode
Problem Number: 860

Difficulty: Easy

Topics:
- Array
- Greedy

Approach:
- Track the number of five-dollar and ten-dollar bills.
- For a five-dollar bill, increase the five-dollar count.
- For a ten-dollar bill, give one five-dollar bill as change.
- For a twenty-dollar bill, prefer giving one ten-dollar and one five-dollar bill.
- If a ten-dollar bill is unavailable, give three five-dollar bills.
- Return false if the required change cannot be provided.

Time Complexity:
O(n)

Space Complexity:
O(1)

Date:
2026-12-11
==================================================
*/

#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five = 0;
        int ten = 0;

        for (int bill : bills) {
            if (bill == 5) {
                five++;
            }
            else if (bill == 10) {
                if (five == 0) {
                    return false;
                }

                five--;
                ten++;
            }
            else {
                if (ten > 0 && five > 0) {
                    ten--;
                    five--;
                }
                else if (five >= 3) {
                    five -= 3;
                }
                else {
                    return false;
                }
            }
        }

        return true;
    }
};