# LCPPAS158

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a program to check whether a given year is a leap year or not. If a number is divisible by $400$ or divisible by $4$ but not by $100$, then the year is considered a leap year. Print  **Leap year**  if the given year is a leap year; otherwise, print  **Not a leap year**.

### Sample 1:
Input
Output

```
2024
```

```
Leap year
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T13:15:19.968Z  

```c_cpp
#include <iostream>
using namespace std;

int main() {
	// your code goes here
	int year;cin>>year;
	if(year%400 ==0)
	{
	    cout<< "Leap year";
	}
	else if(year%4 == 0 && (year%100 != 0))
	{
	    cout<< "Leap year";
	}
	else{
	    cout<< "Not a leap year";
	}

}

```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS158)