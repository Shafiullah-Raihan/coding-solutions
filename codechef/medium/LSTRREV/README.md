# LSTRREV

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a program to reverse a given string.

### Input Format

A single string $S$ (consisting of alphabets, digits, and special characters).

### Output Format

The reversed string.

### Sample 1:
Input
Output

```
hello

```

```
olleh

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T06:54:15.102Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	string s;cin>>s;
	std::reverse(s.begin(), s.end());
	cout<<s;

}

```

---

[View on CodeChef](https://www.codechef.com/problems/LSTRREV)