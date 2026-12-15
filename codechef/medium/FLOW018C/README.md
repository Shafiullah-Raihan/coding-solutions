# FLOW018C

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a program to find the factorial value of any number entered by the user.

### Input Format

A single non-negative integer $n,$ where $0≤n≤20.$

### Output Format

For each test case, display the factorial of the given number  **N**  in a new line.

### Sample 1:
Input
Output

```
3
```

```
6

```

### Sample 2:
Input
Output

```
5
```

```
120

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T06:59:32.420Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	using ll = long long;
	ll n;cin>>n;
	ll ans=1;
	for(int i=1;i<=n;i++) ans*=i;
	cout<<ans;

}

```

---

[View on CodeChef](https://www.codechef.com/problems/FLOW018C)