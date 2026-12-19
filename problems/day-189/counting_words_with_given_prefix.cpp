/*
==================================================
Problem: Counting Words With a Given Prefix

Platform: LeetCode
Problem Number: 2185

Difficulty: Easy

Topics:
- Array
- String
- String Matching

Approach:
- Iterate through all words in the input array.
- Compare the beginning of each word with the given prefix.
- If the word starts with the prefix, increment the count.
- Return the total number of matching words.

Time Complexity:
O(n * m), where n is the number of words and m is the prefix length.

Space Complexity:
O(1), excluding input and output storage.

Date:
2026-12-19
==================================================
*/

#include<vector>
#include<string>
using namespace std;

class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int count = 0;

        for (const string& word : words) {
            if (word.compare(0, pref.size(), pref) == 0) {
                count++;
            }
        }

        return count;
    }
};