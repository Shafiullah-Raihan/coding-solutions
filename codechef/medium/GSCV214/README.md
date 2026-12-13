# GSCV214

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T01:38:32.511Z  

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
        int N;
        //accept 1 integer on the 1st line of each test case
        cin >> N;
        //output the negative integer - i.e. (-N)
        cout << 0 - N << endl;
    }
}
```

---

[View on CodeChef](https://www.codechef.com/problems/GSCV214)