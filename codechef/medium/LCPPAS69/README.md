# LCPPAS69

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T13:15:21.034Z  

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

[View on CodeChef](https://www.codechef.com/problems/LCPPAS69)