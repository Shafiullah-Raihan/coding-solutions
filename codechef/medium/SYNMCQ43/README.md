# SYNMCQ43

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Multiple Choice Question

How many times will "C++" be printed by this code?

```
#include <iostream>
using namespace std;

int main() {

  for (int i = 1 ; i <= 5 ; i = i + 1) {
    cout << "C++"<< endl;
  }
  
}

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T14:10:22.460Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for (int i = n - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }
}
```

---

[View on CodeChef](https://www.codechef.com/problems/SYNMCQ43)