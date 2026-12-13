# GSCV215

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T01:38:50.543Z  

```c_cpp
// Solution as follows
#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    //accept the count of test cases given in the the 1st line
    cin >> t;
    //Run a loop to accept 't' inputs
    while (t--)
    {
        string S, X;
        cin >> S;
        //Store the value of string S concatenated with itself to variable X
        X = S + S;
        cout << X << endl;
    }
}
```

---

[View on CodeChef](https://www.codechef.com/problems/GSCV215)