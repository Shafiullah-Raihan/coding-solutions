# Sticky Key

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Contest](https://img.shields.io/badge/Contest-Educational%20Codeforces%20Round%20197%20(Rated%20-orange)

## Problem

A. Sticky Key
 **time limit per test:** 2 seconds
 **memory limit per test:** 512 megabytes

Peter is typing a password consisting of $n$ lowercase Latin letters. His keyboard is broken: exactly once during typing, one of the keys stuck and typed its letter twice in a row instead of once (that is, an extra letter equal to its neighbor appeared in the resulting string of length $n + 1$).

You are given the resulting string $s$ of length $n + 1$. Determine how many distinct strings could have been Peter's original password before the key stuck.

Input

The first line contains a single integer $t$ ($1 \le t \le 10^4$) — the number of test cases.

The first line of each test case contains a single integer $n$ ($1 \le n \le 30$) — the length of the original password.

The second line contains a string $s$ of length $n + 1$ consisting of lowercase Latin letters. It is guaranteed that $s$ contains at least two equal adjacent letters.

Output

For each test case, print a single integer — the number of distinct original passwords.

Example
input
```
3
3
abbc
3
aaaa
4
aabbb
```
output
```
1
1
2
```
Note

In the first test case, the only possible original password is abc.

In the second test case, regardless of which a was duplicated, the original password was aaa.

In the third test case, the original password could be either abbb (if a stuck) or aabb (if b stuck).

## Solution

**Language:** C++  
**Runtime:** 31 ms  
**Memory:** 16 KB  
**Submitted:** 2026-12-20T16:01:11.127Z  

```cpp
#include<bits/stdc++.h>
using namespace std;

int main(){
	int t;cin>>t;
	while(t--){
		int n;cin>>n;
		string s;cin>>s;
		int ans=0;
		for(int i=0;i<n;i++){
			if(s[i]==s[i+1]){
				ans++;
				while(s[i]==s[i+1])i++;
			}
		}
		cout<<ans<<'\n';
	}


	return 0;
}
```

---

[View on Codeforces](https://codeforces.com/contest/2293/my)