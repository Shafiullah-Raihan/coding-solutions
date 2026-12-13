# LCPPAS59C

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a C++ program that is supposed to determine whether an input integer is even or odd. However, the code contains a logical error that causes incorrect behavior. Your task is to identify and correct the issue so that the program correctly prints "Even" if the number is even and "Odd" if the number is odd.

### Sample 1:
Input
Output

```
7
```

```
Odd
```

### Sample 2:
Input
Output

```
4
```

```
Even
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T04:53:40.249Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;
int main() {
    int number;
    cin >> number;

    // Check if the number is even or odd
    if (number % 2 == 1)
        cout << "Odd\n";
        
    if (number % 2 == 0)
        cout << "Even\n";

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS59C)