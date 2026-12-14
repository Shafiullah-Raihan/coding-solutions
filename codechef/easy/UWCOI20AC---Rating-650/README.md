# UWCOI20AC - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a list of $N$ integers, representing height of mountains. Find the height of the tallest mountain.

### Input Format
- The first line contains an integer N, the number of mountains.
- The following line contains N space-separated integers, representing the height of each mountain.
### Output Format
- Output one integer: the height of the tallest mountain.
### Constraints
- $1 \leq N \leq 100000$
- $0 \leq$ height of each mountain $\leq 10^9$
### Sample 1:
Input
Output

```
5
4 7 6 3 1
```

```
7
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T13:38:50.222Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
	// your code goes here
	ll n;cin>>n;vector<ll>arr(n);
	
	for(ll i=0,x;i<n;i++)
	{
	    cin>>arr[i];
	}
	cout<< *std::max_element(arr.begin(), arr.end());
	

}

```

---

[View on CodeChef](https://www.codechef.com/problems/UWCOI20AC)