# LCPPAS139

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T07:09:07.673Z  

```c_cpp
#include <iostream>
using namespace std;

int calculateArea(int length, int width) {
    // Complete this function
    return length*width;
}

int main() {
    int length, width;
    // take length and width as input
    cin>>length>>width;

    int area = calculateArea(length, width);
    cout << area;
    
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS139)