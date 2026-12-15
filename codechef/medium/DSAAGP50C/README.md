# DSAAGP50C

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array $A$, Output the sum of all elements in $A$.

### Input Format
- The first line of input will contain a single integer $N$ denoting the number of elements in $A$.
- the second line contains $N$ space-separated integers denoting elements of the array $A$.
### Output Format

Output a single integer, sum of all the elements in the array $A$.

### Sample 1:
Input
Output

```
5
8 2 4 1 4
```

```
19
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T07:07:58.045Z  

```c_cpp
#include <iostream>
using namespace std;

// Function to compute the sum of the array
int sumOfArray(const int arr[], int size) {
    // Complete the function
    int sum=0;
    for(int i=0;i<size;i++) sum += arr[i];
    return sum;
}

int main() {
    int arraySize;
    cin >> arraySize; // Size of the array

    int arr[arraySize];
    for (int i = 0; i < arraySize; i++) {
        cin >> arr[i]; // Input elements of the array
    }

    // Call the sum function and print the result
    cout << sumOfArray(arr, arraySize) << endl;

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/DSAAGP50C)