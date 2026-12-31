# Initial Arrangement of Cards

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given **n** cards numbered from **1** to **n**, find an initial arrangement of these cards such that the following process removes the cards in the order 1, 2, 3, …, n.

Do the following for every number k from 1 to n:

- Move the first k cards one at a time. Each time, take the card from the front and place it at the back of the deck.
- After performing these k moves, remove the card at the front of the deck.
- The removed card must be equal to k. If it is, continue to the next value of k. Otherwise, the arrangement is invalid.

Return the initial arrangement of the cards.

 **Note:** Exactly one valid arrangement exists for every n.

 **Examples:** 

```
Input: n = 4
Output: [2, 1, 4, 3]
Explanation:
We initially have [2, 1, 4, 3]
Step1, we move the first card to the end. Deck now is: [1, 4, 3, 2]
Step2, we get 1. Hence we remove it. Deck now is: [4, 3, 2]
Step3, we move the 2 front cards one by one to the end ([4, 3, 2] -> [3, 2, 4] -> [2, 4, 3]). Deck now is: [2, 4, 3]
Step4, we get 2. Hence we remove it. Deck now is: [4, 3]
Step5, we move the first 3 cards, [4, 3] -> [3, 4] -> [4, 3] -> [3, 4]. Deck now is: [3, 4] 
Step6, we get 3. Hence we remove it. Deck now is: [4]. Finally, we're left with a single card and thus, we stop. 
``` ```
Input: n = 3
Output: [3, 1, 2]
Explanation:
We initially have [3, 1, 2]
Step1, we move the first card to the end. Deck now is: [1, 2, 3]
Step2, we get 1. Hence we remove it. Deck now is: [2, 3]
Step3, we move the 2 front cards one by one to the end ([2, 3] -> [3, 2] -> [2, 3]). Deck now is: [2, 3]
Step4, we get 2. Hence we remove it. Deck now is: [3]. Finally, we're left with single card and thus, we stop.
```

## Solution

**Language:** C++  
**Runtime:** 0.14 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T14:57:57.047Z  

```cpp
class Solution {
  public:
    // Find the (rank + 1)-th available position using binary lifting.
    int kth(int rank, int n, int LOG, vector<int>& bit) {
        int pos = 0, rem = rank + 1;

        for (int b = LOG; b >= 0; b--) {
            int np = pos + (1LL << b);

            if (np <= n && bit[np] < rem) {
                pos = np;
                rem -= bit[np];
            }
        }

        return pos + 1;
    }

    vector<int> rotation(int n) {
        vector<int> bit(n + 1, 0), ans(n);

        // Initialize the Fenwick Tree with all positions available.
        for (int i = 1; i <= n; i++) {
            bit[i]++;
            int j = i + (i & -i);
            if (j <= n)
                bit[j] += bit[i];
        }

        int LOG = 1;
        while ((1LL << LOG) <= n)
            LOG++;

        int s = n, cur = 0;

        // Assign cards in the order in which they must be removed.
        for (int k = 1; k <= n; k++) {

            // Find the position that reaches the front after k rotations.
            int r = (cur + k) % s;
            int p = kth(r, n, LOG, bit);

            ans[p - 1] = k;

            // Remove the assigned position from the Fenwick Tree.
            for (int i = p; i <= n; i += i & -i)
                bit[i]--;

            s--;

            // Update the rank of the new front card.
            if (s > 0)
                cur = r % s;
        }

        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/card-rotation5834/1)