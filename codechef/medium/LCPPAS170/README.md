# LCPPAS170

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Debug the code in the IDE.

The code is supposed to do the following:

- Input three space-separated integers on a single line.
- If the middle integer is greater than the sum of the other two integers and is odd, print 1; otherwise, print 0.
### Sample 1:
Input
Output

```
1 7 4
```

```
1
```

### Explanation:

7 is greater than sum of 1 and 4, and its an odd integer, hence the output is 1.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T04:59:22.540Z  

```c_cpp
// debug the given code
#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    
    // Fix wrong condition and missing extra '='
    cout << ((b > a + c) && (b % 2 == 1)) << endl;

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS170)