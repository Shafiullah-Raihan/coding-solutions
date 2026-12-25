# Nth Term of Product Sequence

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer **n** and an array **arr[]** of size **k,** representing the first k terms of a sequence, find the term **F(n)**. Each subsequent term is defined as the product of the previous k terms.

The sequence is defined as follows:

- F(i) = arr[i], for 0 ≤ i < k.
- F(i) = F(i - 1) × F(i - 2) ×... × F(i - k), for i ≥ k.

Here, F(i) represents the term at index i. Since the answer can be very large, return it modulo 109 + 7.

 **Note:** The sequence follows zero-based indexing.

### Examples:
```
Input: n = 5, arr[] = [1, 2]
Output: 32
Explanation: Each term is the product of the previous two terms. The sequence is [1, 2, 2, 4, 8, 32]. Therefore, F5 = 32.
``` ```
Input: n = 5, arr[] = [1, 2, 3]
Output: 648
Explanation: Each term is the product of the previous three terms. The sequence is [1, 2, 3, 6, 36, 648]. Therefore, F5 = 648.
``` ```
Input: n = 7, arr[] = [2, 3]
Output: 408146688
Explanation: The sequence is [2, 3, 6, 18, 108, 1944, 209952, 408146688]. Therefore, F7 = 408146688.
```

## Solution

**Language:** C++  
**Runtime:** 0.1 s  
**Memory:** N/A  
**Submitted:** 2026-12-25T15:33:52.766Z  

```cpp
class Solution {
  public:
    int findNthTerm(int n, vector<int>& arr) {
        const int MOD = 1e9 + 7;
        int k = arr.size();

        deque<long long> dq(arr.begin(), arr.end());

        int old = 0;

        long long pre = 1;

        for (int i = k; i <= n; i++) {

            if (old == 0) {
                for (int j = k - 2; j >= 0; j--) {
                    dq[j] = (dq[j] * dq[j + 1]) % MOD;
                }

                old = k;
                pre = 1;
            }

            // Calculate the next term
            long long term = (dq.front() * pre) % MOD;

            // Remove the oldest entry
            dq.pop_front();
            old--;

            // Insert the new term
            dq.push_back(term);

            // Update the product of newly generated terms
            pre = (pre * term) % MOD;
        }

        return dq.back();
    }
};


// class Solution {
//   public:
//     int findNthTerm(int n, vector<int>& arr) {
//         // code here
//         using ll = long long;
//         int k= arr.size();
//         ll mod = 1e9+7;
//         ll prod = 1;
//         vector<ll>ans(n,0);
//         for(int i=0;i<k;i++)
//         {
//             prod *= arr[i];
//             ans[i] = arr[i];
//         }
//         for(int i=k;i<n;i++)
//         {
            
//         }
        
        
//     }
// };
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/nth-term-in-product-of-previous-k-terms-series/1)