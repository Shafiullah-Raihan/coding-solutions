# LCPPCL314 - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Find Min-Max using Call by Reference

Listen

Complete the function to find the minimum and maximum among three integers using call by reference.

### Sample 1:
Input
Output

```
6 4 5
```

```
4
6
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T15:17:40.507Z  

```c_cpp
#include <iostream>
using namespace std;

// Function to find the maximum and minimum of three integers
void findMaxMin(int &a, int &b, int &c, int &max, int &min) {
    max = min = a;
    
    if (b > max) max = b;
    if (c > max) max = c;

    if (b < min) min = b;
    if (c < min) min = c;
}

int main() {
    int num1, num2, num3;
    int max, min;

    // Read three integer values from the user
    cin >> num1 >> num2 >> num3;

    // Call the function to find the maximum and minimum
    findMaxMin(num1, num2, num3, max, min);

    // Print the maximum and minimum values
    cout << min << endl;
    cout << max << endl;

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPCL314)