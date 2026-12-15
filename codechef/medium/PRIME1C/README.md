# PRIME1C

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Ram wants to generate some prime numbers for his cryptosystem. Help him please! Your task is to generate all prime numbers between two given numbers.

 **Warning: large Input/Output data, be careful with certain languages (though most should be OK if the algorithm is well designed)** 
### Input Format

The first line contains two integers $m$ and $n.$

### Output Format

Print all prime numbers $p$ such that $m \leq p \leq n,$ one number per line.

### Constraints
- $1 \leq n, m \leq 10^5$
### Sample 1:
Input
Output

```
1 10

```

```
2
3
5
7

```

### Sample 2:
Input
Output

```
3 5
```

```
3
5
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T07:16:59.375Z  

```c_cpp
#include <bits/stdc++.h>

using namespace std;
const int mx = 1e5+123;
vector<bool>prime(mx,true);
void primeGen() {
    // complete the funciton 
    prime[0] = prime[1] = false;
    for(int i=2;i*i<=mx;i++)
    {
        if(prime[i])
        {
            for(int j=2*i;j<=mx;j+=i)
            {
                prime[j] = false;
            }
        }
        
    }
    
}

int main()
{
    // complete the funciton 
    primeGen();
    
    int a,b;cin>>a>>b;
    for(int i=a;i<=b;i++)
    {
        if(prime[i])
        {
            cout<< i<< endl;
        }
    }
}
```

---

[View on CodeChef](https://www.codechef.com/problems/PRIME1C)