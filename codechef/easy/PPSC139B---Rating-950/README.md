# PPSC139B - Rating 950

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Sum and Difference using Pointer

Listen

You are required to complete the function called  **`sum_difference`**  given in the editor. This function will take two integer pointers as parameters and will not return any output.

### Task
- Take two integer inputs in variables value1 and value2.
- Inside sum_difference function, do the following: Add the values pointed to by value1 and value2, and store the result in the memory location pointed to by value1. Calculate the absolute difference of the value pointed out by value1 and value2 and store the result in the location pointed by value2.
- Call sum_difference with value1 and value2 (use address-of operator) as arguments.
- Print the values stored in value1 and then on next line, the value stored in value2 after calling sum_difference function.
### Sample 1:
Input
Output

```
2 6
```

```
8
4
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T15:26:15.669Z  

```c_cpp
#include <bits/stdc++.h>

using namespace std;

void sum_difference(int *value1, int *value2) {
   // Complete the function
   int sum = *value1+ *value2;
   int diff = abs(*value1 - *value2);
   *value1 = sum;
   *value2 = diff;
   
}

int main() {
    int value1, value2;
    // take two inputs
    cin>>value1>>value2;
  
    // call the function by reference
    
    sum_difference(&value1, &value2);
    // Output the results
    cout<< value1 << endl<< value2 << endl;
   
    
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/PPSC139B)