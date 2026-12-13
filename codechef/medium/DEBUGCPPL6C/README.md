# DEBUGCPPL6C

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a pre-written C++ program that reads two integers $a$ and $b,$ and outputs the result of $a/b.$ However, the code may cause a runtime error if $b$ is zero. Your task is to modify the code so that it handles this scenario by printing  **"infinity"**  when $b$ is zero.

### Input Format

Two space-separated integers $a$ and $b.$

### Output Format
- Print the result of $a/b$ if $b\neq0.$
- Print "infinity" if $b=0.$
### Sample 1:
Input
Output

```
5 3
```

```
1
```

### Sample 2:
Input
Output

```
3 0
```

```
infinity
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T04:57:29.136Z  

```c_cpp
#include <iostream>

using namespace std;

int main()
{
    int a,b;
    cin >> a >> b;
    if(b ==0)
    {
        cout<< "infinity";
    }
    else{
        cout<<a/b<<endl;
    }
    
    // cout << a/b <<"\n";
    
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/DEBUGCPPL6C)