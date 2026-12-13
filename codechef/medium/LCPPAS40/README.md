# LCPPAS40

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a program to print the length of each word of the sentence given below as well as the length of the whole sentence.
 **"Coding on CodeChef"** 

[ **Note:**  Don't forget to print the outputs in same format as given below.]

### Sample 1:
Input
Output

```

```

```
Coding - 6  
on - 2  
CodeChef - 8  
Coding on CodeChef - 18  
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T04:40:14.598Z  

```c_cpp
#include <iostream>
using namespace std;

int main() {
    string one = "Coding";
    string two = "on";
    string three = "CodeChef";
    // Write your code below
    int ek = one.size(), dui = two.size(), tin = three.size();
    cout<<"Coding - "<< ek <<endl;
    cout<< "on - "<< dui<<endl;
    cout<< "CodeChef - "<< tin<<endl;
    cout<< "Coding on CodeChef - "<< ek+dui+tin+2;
    


    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS40)