# LSUBARYP - Rating 1050

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Write a program to display all possible  **continuous parts**  of a given array. A continuous part of an array is a group of numbers that are next to each other in the array, without skipping any numbers.

Your task is to find and print every such group from the array.

### Input Format
- The first line contains a single integer$,~n~ —$ the size of the array.
- The second line contains $n$ space-separated integers representing the elements of the array.
### Output Format

Print all the continuous subarrays of the given array in  **lexicographical order**. Each subarray should be printed on a new line, and the elements of the subarray should be separated by spaces.

### Constraints
- $1 \leq n \leq 20$
- $-10^3 \leq N \leq 10^3$ $($where $a[i]$ is an element of the array$)$
### Sample 1:
Input
Output

```
3
1 2 3

```

```
1
1 2
1 2 3
2
2 3
3

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T13:40:38.199Z  

```c_cpp
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[20];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Print all continuous subarrays
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            for (int k = i; k <= j; k++) {
                cout << arr[k];
                if (k < j) cout << " ";
            }
            cout << "\n";
        }
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/LSUBARYP)