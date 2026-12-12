# CPPFUNC08E

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T14:34:54.449Z  

```c_cpp
#include <iostream>
#include <string>  // For using string functions
#include <algorithm>  // For using transform function
using namespace std;

// Function to print the greeting
void printGreeting(const string& name) {

    // Convert the greeting to uppercase
    string upperGreeting = "Hello, " + name + "!";

    // converts the string to uppercase
    transform(upperGreeting.begin(), upperGreeting.end(), upperGreeting.begin(), ::toupper);

    // Print the final result
    cout << "Final Result: " << upperGreeting << endl;
}

int main() {
    // The name to be used in the greeting
    string name = "Alice";
    
    printGreeting(name);


    
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CPPFUNC08E)