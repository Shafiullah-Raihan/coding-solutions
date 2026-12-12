# CPPFUNC13 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T14:52:26.570Z  

```c_cpp
#include <iostream>

using namespace std;

int total_score(int a, int b, int c) {
    return (c - a);
}

int high_score(int a, int b, int c) {
    return (c - a - b);
}

int main() {
    int N, A, B;
    cin >> N >> A >> B;

    int result_1 = total_score(A, B, N);
    int result_2 = high_score(A, B, N);

    cout << result_1 << " " << result_2 << endl;

    
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CPPFUNC13)