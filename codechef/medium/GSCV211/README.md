# GSCV211

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T15:27:18.564Z  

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
        int A, B, C, D, E;
        //accept 2 integers on the 1st line of each test case
        cin >> A >> B;
        //accept 3 integers on the 1st line of each test case
        cin >> C >> D >> E;
        //output the 5 integers on a single line for each test case 
        cout << A << " " << B << " " << C << " " << D << " " << E << endl;
    }
}
```

---

[View on CodeChef](https://www.codechef.com/problems/GSCV211)