# CPPPTR1

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Complete the given function which doubles the value of variable  **x**  using pointer.

### Input Format
- The only line of input will contain a single integer $x$
### Output Format
- Output $2x$.
### Sample 1:
Input
Output

```
5
```

```
10
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T07:23:52.223Z  

```c_cpp
#include <iostream>
using namespace std;

// Function to double the value of an integer using a pointer
void doubleValue(int* p) {
    // Complete this function
    *p = (*p)*2;
}

int main() {
    // Define an integer variable and take input
    int x;
    
    cin >> x;
   

    // Create a pointer to the integer variable
    int* ptr = &x;

    
    // Call the function to double the value of the integer using the pointer
    doubleValue(ptr);

    // Print the final value of the integer
    cout << x << endl;

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CPPPTR1)