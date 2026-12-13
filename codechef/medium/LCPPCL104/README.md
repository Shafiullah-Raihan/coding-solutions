# LCPPCL104

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

There are N bikes and M cars on the road.

- Each bike has 2 tyres.
- Each car has 4 tyres. Find the total number of tyres on the road.
### Input Format
- The first and only line of each test case contains two integers N,M.
### Output Format
- For each test case, output in a single line, the total number of tyres on the road.
### Constraints
- 0 ≤ N, M ≤ 100.
### Sample 1:
Input
Output

```
2 1
```

```
8
```

### Sample 2:
Input
Output

```
3 0
```

```
6
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T04:55:28.486Z  

```cpp
#include <iostream>
using namespace std;
int main() {
    int choice;
    cin >> choice;
    switch(choice) {
        case 1:
            cout << "Option 1 selected";
            break;
        case 2:
            cout << "Option 2 selected";
            break;
        case 3:
            cout << "Option 3 selected";
            break;
        default:
            cout << "Invalid choice";
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPCL104)