# LCPPCL104 - Rating 450

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Debug the code - 6

Listen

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
**Submitted:** 2026-12-12T13:58:51.425Z  

```cpp
#include <iostream>
using namespace std;

int main() {
    // your code goes here
    int c,x,y;
    cin>>c>>x>>y;
    cout<<(c-x)*y<<endl; // previous operations were wrong
    
}
```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPCL104)