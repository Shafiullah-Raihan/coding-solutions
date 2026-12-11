# STKSTR - Rating 1129

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Streak Star

The  **Streak Value**  of an array $B$ is defined as the maximum length of a non-decreasing subarray, more formally:

$$ \max_{1 \leq i \leq j \leq N} (j - i + 1) \quad \text{where} \quad B_i \leq B_{i+1} \leq B_{i+2} \leq \dots \leq B_j. $$

Chef has an array $A$ of length $N$ and a magical number $X$. You are allowed to perform the following operation at most once:

- Select an index $i$, and update the element at $A_i$ by multiplying it with $X$, i.e., set $A_i:=A_i\cdot X$

Your task is to find the maximum possible Streak Value achievable for array $A$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of multiple lines of input. The first line of each test case contains two space-separated integers $N$ and $X$ — the length of array and magical number respectively. The second line of each test case contains $N$ space-separated integers $A_1,A_2,A_3...A_N$ — the elements of the array.
### Output Format

For each test case, output on a new line the maximum possible  **Streak Value**  of $A$.

### Constraints
- $1 \leq T \leq 10^3$
- $1 \leq N, X \leq 10^3$
- $1 \leq A_i \leq 10^5$
- The sum of $N$ over all test cases won't exceed $10^3$.
### Sample 1:
Input
Output

```
3
5 3
1 2 1 4 2
3 10
2 5 3
4 5
90 2 5 6

```

```
4
3
3

```

### Explanation:

 **Test case $1$:**  It is optimal to select index $3$, which changes the array $A$ to $[1, 2, 3, 4, 2]$. The Streak Value for the array $[1, 2, 3, 4, 2]$ is $4$, as the longest non-decreasing subarray is $[1, 2, 3, 4]$.

 **Test case $2$:**  Its optimal to select index $3$, which changes the array $A$ to $[2,5,30]$.
The Streak Value for the array $[2,5,30]$ is $3$, as the entire array is already non-decreasing.

 **Test case $3$:**  In this case, it is optimal to either not perform any operation or perform the operation on index $4$, both of which result in a Streak Value of $3$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-11T15:39:22.359Z  

```c_cpp

 
#include <bits/stdc++.h>
#define mod 1000000007
using namespace std;


void solve() {
    long long n, x;
    cin >> n >> x;
    vector<int> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
    int maxi = 0;
    int cnt = 1;
    for(int i = 1; i < n; i++){
        if(v[i] >= v[i - 1]) cnt++;
        else cnt = 1;
        maxi = max(maxi, cnt);
    }
    for(int i = 0; i < n; i++){
        int ans = v[i];
        v[i] *= x;
        int cnt = 1;
        for(int j = 1; j < n; j++){
            if(v[j] >= v[j - 1]) cnt++;
            else cnt = 1;
            maxi = max(maxi, cnt);
        }
        v[i] = ans;
    }
    cout << maxi << endl;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int q;
    cin >> q;
    while (q--) {
        solve();
    }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/STKSTR)