# LARGESECONDC - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an array $A$ of $N$ integers.
Find the  **maximum**  sum of  **two distinct**  integers in the array.

 **Note:**  It is guaranteed that there exist at least two distinct integers in the array.

### Input Format
- The first line contains an integer $N —$ the size of the array.
- The second line contains $N$ space-separated integers, denoting the array A.
### Output Format

Output a single integer $—$ the maximum sum of two distinct integers from the array.

### Constraints
- $2 \leq N \leq 10^5$
- $1 \leq A_i \leq 1000$
### Sample 1:
Input
Output

```
3
4 1 6

```

```
10
```

### Explanation:

The maximum sum of two distinct elements is $4 + 6 = 10$.

### Sample 2:
Input
Output

```
7
3 7 2 1 1 5 3
```

```
12

```

### Explanation:

The maximum sum of two distinct elements is $7 + 5 = 12$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T13:46:34.470Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;cin>>n;
	std::vector<int>arr(n) ;
	for(int i=0;i<n;i++) cin>>arr[i];
	std::sort(arr.begin(), arr.end());
	int idx = n-2;
	for(int i=n-2;i>=0;i--)
	{
	    if(arr[n-1] != arr[i]) 
	    {
	        idx = i;break;
	    }
	}
	cout<< arr[idx] + arr[n-1];

}

```

---

[View on CodeChef](https://www.codechef.com/problems/LARGESECONDC)