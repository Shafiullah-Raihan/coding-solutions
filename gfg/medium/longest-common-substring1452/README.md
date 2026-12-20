# Longest Common Substring

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two strings **s1** and **s2**, find the length of the longest substring that appears in both strings.

 **Note:** The comparison is case-sensitive, meaning uppercase and lowercase characters are considered different (e.g., 'A' ≠ 'a').

 **Examples:** 

```
Input: s1 = "acbc", s2 = "abc"
Output: 2
Explanation: The longest common substring is "bc", which has a length of 2.
``` ```
Input: s1 = "YZ", s2 = "yz"
Output: 0
Explanation: Comparison is case-sensitive, so 'Y' ≠ 'y' and 'Z' ≠ 'z'. Hence, no common substring exists.

``` ```
Input: s1 = "abc", s2 = ""
Output: 0
Explanation: Since the second string is empty, no common substring exists.
```

## Solution

**Language:** C++  
**Runtime:** 0.89 s  
**Memory:** N/A  
**Submitted:** 2026-12-20T15:55:55.338Z  

```cpp
class Solution {
  public:
    int longCommSubstr(string &s1, string &s2) {
        int m = s1.length();
        int n = s2.length();

        // Create a 1D array to store the previous row's results
        vector<int> prev(n + 1, 0);

        int res = 0;
        for (int i = 1; i <= m; i++) {

            // Create a temporary array to store the current row
            vector<int> curr(n + 1, 0);

            for (int j = 1; j <= n; j++) {
                if (s1[i - 1] == s2[j - 1]) {
                    curr[j] = prev[j - 1] + 1;
                    res = max(res, curr[j]);
                } else {
                    curr[j] = 0;
                }
            }

            // Move the current row's data to the previous row
            prev = curr;
        }
        return res;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/longest-common-substring1452/1)