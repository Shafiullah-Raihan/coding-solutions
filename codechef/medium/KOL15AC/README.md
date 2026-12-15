# KOL15AC

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an alphanumeric string made up of digits and lower case Latin characters only, find the sum of all the digit characters in the string.

### Input Format

A single line containing an alphanumeric string $S$ (the string will contain only digits and lowercase Latin characters).

### Output Format

Output a single integer representing the sum of all the digit characters in the string.

### Sample 1:
Input
Output

```
ab1231da

```

```
7
```

### Explanation:

The digits in this string are 1, 2, 3 and 1. Hence, the sum of all of them is 7.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T07:01:09.585Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	string s;cin>>s;
	int ans=0;
	for(int i=0;i<s.size();i++)
	{
	    if(isdigit(s[i]))
	    {
	        ans += (s[i]-'0');
	    }
	}
	cout<<ans;

}

```

---

[View on CodeChef](https://www.codechef.com/problems/KOL15AC)