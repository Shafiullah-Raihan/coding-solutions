# LCPPAS97 - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

What is the output of the following code?

```
#include <iostream>
using namespace std;

int main() {
    int values[] = {1, 2, 3, 4, 5};
    cout << sizeof(values) / sizeof(values[0]);
}

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T13:38:39.038Z  

```cpp
#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int arr[N];
    // update your code below this line
    for(int i=0;i<N;i++) cin>>arr[i];
    cout<< arr[0]*arr[2];
    
    

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS97)