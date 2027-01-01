# Split into Sorted Subsequences

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an **arr** [] of integers, partition the array into the minimum number of subsequences such that every subsequence is strictly decreasing. Return the minimum number of subsequences required.

 **Note:** A subsequence is formed by deleting zero or more elements from the array without changing the relative order of the remaining elements.

 **Examples:** 

```
Input: arr[] = [3, 5, 1, 2]
Output: 2
Explanation: We can split the array into two subsequences. [3, 1], [5, 2] Both are strictly decreasing subsequence.

``` ```
Input: arr[] = [3, 3, 3]
Output: 3
Explanation: We need strictly decreasing subsequences so 3 subsequence is required i.e. [3], [3] and [3].

```

## Solution

**Language:** C++  
**Runtime:** 1.51 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T14:34:57.055Z  

```cpp
class Solution {
  public:
    int minDecreasingSub(vector<int>& arr) {

        // Stores the ending elements of subsequences
        multiset<int> st;

        for (int x : arr) {

            // Find the smallest ending element greater than x
            auto it = st.upper_bound(x);

            // Replace it if found, otherwise create a new subsequence
            if (it != st.end())
                st.erase(it);

            // Add x as the new ending element
            st.insert(x);
        }

        return st.size();
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/split-into-subsequences/1)