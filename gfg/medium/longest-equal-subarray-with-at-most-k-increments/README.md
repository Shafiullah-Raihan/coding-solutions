# Longest Equal Subarray with K Increments

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array **arr[]** of positive integers and an integer **k**, find the maximum length of a contiguous subarray whose elements can be made equal using **at most k** increments.

- In one operation, you can increment any element of the array by 1.
- An element can be incremented multiple times, but the total number of operations must not exceed k.

 **Note:** You can only increase the elements, not decrease them.

 **Examples:** 

```
Input: arr[] = [2, 4, 8, 5, 9, 6], k = 6
Output: 3
Explanation: The subarray [8, 5, 9] can be converted into [9, 9, 9] using 5 increments. Hence, the maximum possible length is 3.
``` ```
Input: arr[] = [2, 2, 4], k = 10
Output: 3
Explanation: The entire array can be converted into [4, 4, 4] using 4 increments.
``` ```
Input: arr[] = [1, 2, 3, 4], k = 2
Output: 2
Explanation: The subarray [1, 2] can be converted into [2, 2] using 1 increment. No subarray of length 3 can be made equal within 2 increments.
```

## Solution

**Language:** C++  
**Runtime:** 0.1 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T17:10:48.253Z  

```cpp
class Solution {
  public:
    int longestEqualK(vector<int>& arr, int k) {
        int n = arr.size();
        int left = 0, maxLength = 0;
        long long sum = 0;

        deque<int> dq;

        for (int right = 0; right < n; right++) {
            sum += arr[right];

            // Maintain monotonic decreasing deque
            while (!dq.empty() && dq.back() < arr[right]) {
                dq.pop_back();
            }
            dq.push_back(arr[right]);

            // Shrink window if required increments exceed k
            while (1LL * dq.front() * (right - left + 1) - sum > k) {
                sum -= arr[left];

                if (arr[left] == dq.front()) {
                    dq.pop_front();
                }
                left++;
            }

            // Update maximum subarray length
            maxLength = max(maxLength, right - left + 1);
        }

        return maxLength;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/longest-equal-subarray-with-at-most-k-increments/1)