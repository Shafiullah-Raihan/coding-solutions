# LCPPAS160 - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Write a program to accept as input the length and all the elements of an array

You need to output the difference between the sum of all the even index elements and the sum of the odd index elements.

### Sample 1:
Input
Output

```
5
1 2 3 4 5
```

```
3
```

### Explanation:

1 + 3 + 5 - (2 + 4) = 3

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T13:49:13.617Z  

```c_cpp
#include <iostream>
using namespace std;

int main() {
	// your code goes here
	int n,odd =0, even=0;cin>>n;
	for(int i=0,x;i<n;i++)
	{
	    cin>>x;
	    if(i%2==1) odd+=x;
	    else even+=x;
	}
	cout<<even-odd;

}

```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS160)