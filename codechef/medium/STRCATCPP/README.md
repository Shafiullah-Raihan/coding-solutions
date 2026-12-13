# STRCATCPP

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two strings $s1$ and $s2,$ concatenate them to form a new string.

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T04:33:36.492Z  

```cpp
#include <iostream>
using namespace std;

int main() {

    string one = "Coding";
    string two = "Chaf";
    two[2] = 'e';
    cout << one + " " + two;

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/STRCATCPP)