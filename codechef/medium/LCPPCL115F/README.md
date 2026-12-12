# LCPPCL115F

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T14:09:13.092Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;
int main() {

    int num;
    int fact = 1;
    cin >> num;
    for(int a = 1; a <= num; a = a + 1) {
        fact = fact * a;
    }

    cout << "The factorial of the given number is: " << fact << endl;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPCL115F)