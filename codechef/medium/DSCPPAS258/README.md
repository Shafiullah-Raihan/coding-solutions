# DSCPPAS258

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

What will be the output of the given code snippet:

```
#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int *ptr = arr;
    cout<<*(ptr++)<<endl;
    cout<<*(ptr + 2)<<endl;
    cout<<*(++ptr)<<endl;
    cout<<*(ptr--);
    return 0;
}

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T07:25:11.429Z  

```cpp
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

[View on CodeChef](https://www.codechef.com/problems/DSCPPAS258)