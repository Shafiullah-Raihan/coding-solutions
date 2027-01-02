# Subarrays with Max in Range

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array **arr[]** and two integers **l** and **r**, find the number of subarrays whose maximum element lies in the range [l, r] (inclusive).

 **Examples:** 

```
Input: arr[] = [1, 2, 3, 4, 5], l = 2, r = 5
Output: 14
Explanation: Valid subarrays are: [2], [3], [4], [5], [1, 2], [2, 3], [3, 4], [4, 5], [1, 2, 3], [2, 3, 4], [3, 4, 5], [1, 2, 3, 4], [2, 3, 4, 5], [1, 2, 3, 4, 5].
``` ```
Input: arr[] = [3, 1, 6, 4], l = 3, r = 6
Output: 9
Explanation: Valid subarrays are: [3], [6], [4], [3, 1], [1, 6], [6, 4], [3, 1, 6], [1, 6, 4], [3, 1, 6, 4].
``` ```
Input: arr[] = [1, 2, 3, 4], l = 5, r = 7
Output: 0
Explanation: There is no subarray where the maximum is at least 5 and at most 7.
```

## Solution

**Language:** C++  
**Runtime:** 0.04 s  
**Memory:** N/A  
**Submitted:** 2027-01-02T15:24:53.960Z  

```cpp
class Solution {
  public:
    int countSubarrays(vector<int>& arr, int l, int r) {

        int n = arr.size();
        int count = 0;
        int lastInvalid = -1, lastValid = -1;

        // Traverse the array once
        for (int i = 0; i < n; i++) {

            // If arr[i] is out of range,
            // reset lastValid
            if (arr[i] > r) {
                lastInvalid = i;
                lastValid = -1;
            }

            // If arr[i] is within range,
            // update lastValid
            if (arr[i] >= l && arr[i] <= r) {
                lastValid = i;
            }

            // Add valid subarrays ending at index i
            if (lastValid != -1) {
                count += lastValid - lastInvalid;
            }
        }

        return count;
    }
};

// class Solution {
//   public:
//     int countSubarrays(vector<int>& nums, int l, int r) {
//         // code here
//         vector<int>arr;
//         for(int i=0;i<nums.size();i++)
//         {
//             if(nums[i]>=l && nums[i]<=r) arr.push_back(nums[i]);
//         }
//         sort(arr.begin(),arr.end());
//         int ans =0;
//         for(int right=0,left=0;right<arr.size();right++)
//         {
//             ans += (right-left+1);
//         }
//         return ans;
        
//     }
// };
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/number-of-subarrays-with-maximum-values-in-given-range5949/1)