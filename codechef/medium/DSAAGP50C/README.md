# DSAAGP50C

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T07:06:55.666Z  

```c_cpp
#include <iostream>
#include <cstdlib> // for std::abs

using namespace std;

int multiple(int a, int b) {
    return a * b;
}

int total(int x, int y) {
    return x + y;
}

int abs_diff(int a,int b) {
    return abs(a - b);
}

int main() {
    int A, B;
    cin >> A >> B;
    
    int C = multiple(A, B);
    int D = total(A, B);
    int E = abs_diff(C, D);
    
    cout << E << endl;
    
    
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DSAAGP50C)